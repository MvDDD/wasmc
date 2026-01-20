# Full WASM operator table generator
import os

# --- Prepare output file path relative to this script ---
output_file = './wasm2.c'


# Open once for writing
_print = print
f = open(output_file, 'w', encoding='utf-8')
print = lambda a : f.write(a + "\n")

base_types = ['i8','u8','i16','u16','i32','u32','i64','u64','f32','f64']
pointer_levels = ['*'*i for i in range(0,7)]
target_pointer_levels = [''] + pointer_levels
binary_ops = ['+', '-', '*', '/', '%', '&', '^', '|', '&&', '||', '<', '>', '<=', '>=', '==', '!=']

wasm_type_map = {
    'i8':'i32','u8':'i32','i16':'i32','u16':'i32','i32':'i32','u32':'i32',
    'i64':'i64','u64':'i64','f32':'f32','f64':'f64'
}

size_map = {
    'i8':8,'u8':8,'i16':16,'u16':16,'i32':32,'u32':32,'i64':64,'u64':64,'f32':32,'f64':64
}

# Truncation instructions for small integers
trunc_instr = {
    'i8':'i32.extend8_s',
    'u8':'i32.and i32.const 0xFF',
    'i16':'i32.extend16_s',
    'u16':'i32.and i32.const 0xFFFF'
}

# Numeric binary WASM instructions
wasm_instr = {
    'i32': {'+':'i32.add','-':'i32.sub','*':'i32.mul','/':'i32.div_s','%':'i32.rem_s',
            '&':'i32.and','^':'i32.xor','|':'i32.or','&&':'i32.and','||':'i32.or', '<':'i32.lt', '>':'i32.gt', '<=':'i32.le', '>=':'i32.ge', '==':'i32.eq', '!=':'i32.ne'},
    'i64': {'+':'i64.add','-':'i64.sub','*':'i64.mul','/':'i64.div_s','%':'i64.rem_s',
            '&':'i64.and','^':'i64.xor','|':'i64.or','&&':'i64.and','||':'i64.or', '<':'i64.lt', '>':'i64.gt', '<=':'i64.le', '>=':'i64.ge', '==':'i64.eq', '!=':'i64.ne'},
    'f32': {'+':'f32.add','-':'f32.sub','*':'f32.mul','/':'f32.div'},
    'f64': {'+':'f64.add','-':'f64.sub','*':'f64.mul','/':'f64.div'}
}

# Load instructions for pointer dereference
load_map = {
    'i8':'i32.load8_s','u8':'i32.load8_u','i16':'i32.load16_s','u16':'i32.load16_u',
    'i32':'i32.load','u32':'i32.load','i64':'i64.load','u64':'i64.load',
    'f32':'f32.load','f64':'f64.load'
}

# --- Numeric binary operators ---
def gen_binary_numeric():
    for t in base_types:
        wasm_t = wasm_type_map[t]
        for op in binary_ops:
            if wasm_t not in wasm_instr or op not in wasm_instr[wasm_t]:
                continue
            instr = wasm_instr[wasm_t][op]
            rtype = wasm_t if op not in ['<', '>', '<=', '>=', '==', '!=', '&&', '||',] else "i32"
            if op in ['<','>','>=','<=']:
                u = "_u" if "u" in t else "_s"
            else:
                u=""
            if t in trunc_instr:
                trunc = trunc_instr[t]
                print(f'native inline {t} {op}({t} a, {t} b) {{ a; b; {instr}{u}; {trunc}; }}')
            else:
                print(f'native inline {t} {op}({t} a, {t} b) {{ a; b; {instr}{u}; }}')

# --- Numeric unary operators ---
def gen_unary_numeric():
    for t in base_types:
        wasm_t = wasm_type_map[t]
        trunc = trunc_instr.get(t,'')
        if wasm_t in ['i32','i64']:
            print(f'native inline {t} -( {t} a) {{ {wasm_t}.const 0; a; {wasm_t}.sub; {trunc}; }}' if trunc else f'native inline {t} -( {t} a) {{ {wasm_t}.const 0; a; {wasm_t}.sub; }}')
            print(f'native inline {t} ~( {t} a) {{ {wasm_t}.const -1; a; {wasm_t}.xor; {trunc}; }}' if trunc else f'native inline {t} ~( {t} a) {{ {wasm_t}.const -1; a; {wasm_t}.xor; }}')
            print(f'native inline {t} !( {t} a) {{ {wasm_t}.eqz; }}')
        elif wasm_t in ['f32','f64']:
            print(f'native inline {t} -( {t} a) {{ {wasm_t}.neg; }}')

# --- Pointer arithmetic (+,-) ---
def gen_pointer_binary():
    for base in base_types:
        for lvl in pointer_levels:
            ptr_type = base + lvl
            for op in ['+','-']:
                print(f'native inline {ptr_type} {op}({ptr_type} a, i32 b) {{ a; b; i32.const 4; i32.mul; i32.{"add" if op=="+" else "sub"}; }}')

# --- Pointer dereference (*) ---
def gen_pointer_unary():
    for base in base_types:
        for lvl in pointer_levels:
            ptr_type = base + lvl
            stars = lvl.count('*')
            deref_stars = stars-1
            deref_type = base + '*'*deref_stars if deref_stars>0 else base
            if stars == 0: continue
            if deref_stars == 0:
                load_instr = load_map.get(base,'i32.load')
                print(f'native inline {deref_type} *( {ptr_type} a) {{ a; {load_instr}; }}')
            else:
                print(f'native inline {deref_type} *( {ptr_type} a) {{ a; i32.load; }}')

# --- Generate cast body ---
def cast_body(src_base, trg_base):
    src_is_ptr = '*' in src_base
    trg_is_ptr = '*' in trg_base

    # strip pointer stars for numeric conversions
    src_base_num = src_base.replace('*','')
    trg_base_num = trg_base.replace('*','')

    src_wasm = wasm_type_map.get(src_base_num, 'i32')
    trg_wasm = wasm_type_map.get(trg_base_num, 'i32')
    src_size = size_map.get(src_base_num, 32)
    trg_size = size_map.get(trg_base_num, 32)

    # --- Target is pointer ---
    if trg_is_ptr:
        if src_is_ptr:
            return 'a;'  # pointer -> pointer: no-op
        else:
            if src_base_num in ['i8','u8','i16','u16','i32','u32']:
                # small integers → reinterpret as u32
                return 'a;'
            if src_base_num in ['i64','u64']:
                # larger integers → wrap to 32-bit
                return 'a; i32.wrap_i64'
            if src_base_num in ['f32','f64']:
                # float → pointer → trunc to u32
                if src_base_num == 'f32':
                    return 'a; i32.trunc_f32_u'
                else:  # f64
                    return 'a; i32.trunc_f64_u'

    # --- Target is numeric ---
    if not trg_is_ptr:
        if src_is_ptr:
            # pointer -> numeric: u32 -> target numeric
            if trg_size == 32:
                return 'a;'  # reinterpret as i32
            elif trg_size < 32:
                return trunc_instr.get(trg_base_num, 'a;')
            else:  # trg_size > 32
                # extend from u32 -> i64
                if trg_base_num.startswith('i'):
                    return 'a; i64.extend_i32_s'
                else:
                    return 'a; i64.extend_i32_u'
        else:
            # numeric -> numeric
            # int -> smaller int
            if (src_base_num.startswith('i') or src_base_num.startswith('u')) and (trg_base_num.startswith('i') or trg_base_num.startswith('u')):
                if trg_size < src_size:
                    if trg_size==8:
                        return 'a; ' + ('i32.extend8_s' if src_base_num.startswith('i') else 'i32.and i32.const 0xFF')
                    if trg_size==16:
                        return 'a; ' + ('i32.extend16_s' if src_base_num.startswith('i') else 'i32.and i32.const 0xFFFF')
                elif trg_size > src_size:
                    if src_base_num.startswith('i'):
                        return f'a; {trg_wasm}.extend_i32_s' if src_size==32 else f'a; {trg_wasm}.extend_i64_s'
                    else:
                        return f'a; {trg_wasm}.extend_i32_u' if src_size==32 else f'a; {trg_wasm}.extend_i64_u'
                else:
                    return 'a;'
            # int -> float
            if (src_base_num.startswith('i') or src_base_num.startswith('u')) and trg_base_num.startswith('f'):
                return f'a; {trg_wasm}.convert_{src_wasm}_{"s" if src_base_num.startswith("i") else "u"}'
            # float -> int
            if src_base_num.startswith('f') and (trg_base_num.startswith('i') or trg_base_num.startswith('u')):
                return f'a; {trg_wasm}.trunc_{src_wasm}_{"s" if trg_base_num.startswith("i") else "u"}'
            # float -> float
            if src_base_num.startswith('f') and trg_base_num.startswith('f'):
                return 'a;'

    return 'a;'  # fallback


# --- All pointer/numeric casts ---
def gen_pointer_casts():
    for src_base in base_types:
        for src_lvl in pointer_levels:
            src_type = src_base + src_lvl
            for trg_base in base_types:
                for trg_lvl in target_pointer_levels:
                    trg_type = trg_base + trg_lvl
                    body = cast_body(src_type, trg_type)
                    print(f'native inline {trg_type} cast_{trg_type}({src_type} a) {{ {body} }}')



print('// --- Binary numeric operators ---')
gen_binary_numeric()
print('// --- Unary numeric operators ---')
gen_unary_numeric()
print('// --- Pointer arithmetic (+,-) ---')
gen_pointer_binary()
print('// --- Pointer dereference (*) ---')
gen_pointer_unary()
print('// --- All casts ---')
gen_pointer_casts()
print('// -- System-specifics ---')
print('inline native i32 memory_size(){memory.size;}')
print('inline native i32 memory_grow(i32 a){a; memory.grow;}')


f.close()
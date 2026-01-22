# Full WASM operator table generator
import os

# --- Prepare output file path relative to this script ---
output_file = './wasm2.c'


# Open once for writing
_print = print
f = open(output_file, 'w', encoding='utf-8')
#print = lambda a : f.write(a + "\n")


casts = {
    "i8": {
        "i8":   "i32.extend8_s",
        "u8":   "i32.extend8_s;i32.const 0xff;i32.and",
        "i16":  "i32.extend8_s;i32.extend16_s",
        "u16":  "i32.extend8_s;i32.const 0xffff;i32.and;i32.extend16_s",
        "i32":  "i32.extend8_s",
        "u32":  "i32.extend8_s",
        "i64":  "i32.extend8_s;i64.extend_i32_s",
        "u64":  "i32.extend8_s;i64.extend_i32_u",
        "f32":  "i32.extend8_s;f32.convert_i32_s",
        "f64":  "i32.extend8_s;f64.convert_i32_s"
    },
    "u8": {
        "i8":   "i32.const 0xff;i32.and;i32.extend8_s",
        "u8":   "i32.const 0xff;i32.and",
        "i16":  "i32.const 0xff;i32.and;i32.extend16_s",
        "u16":  "i32.const 0xff;i32.and;i32.const 0xffff;i32.and",
        "i32":  "i32.const 0xff;i32.and",
        "u32":  "i32.const 0xff;i32.and",
        "i64":  "i32.const 0xff;i32.and;i64.extend_i32_s",
        "u64":  "i32.const 0xff;i32.and;i64.extend_i32_u",
        "f32":  "i32.const 0xff;i32.and;f32.convert_i32_u",
        "f64":  "i32.const 0xff;i32.and;f64.convert_i32_u"
    },
    "i16": {
        "i8":   "i32.extend16_s;i32.extend8_s",
        "u8":   "i32.extend16_s;i32.const 0xff;i32.and",
        "i16":  "i32.extend16_s",
        "u16":  "i32.extend16_s;i32.const 0xffff;i32.and",
        "i32":  "i32.extend16_s",
        "u32":  "i32.extend16_s",
        "i64":  "i32.extend16_s;i64.extend_i32_s",
        "u64":  "i32.extend16_s;i64.extend_i32_u",
        "f32":  "i32.extend16_s;f32.convert_i32_s",
        "f64":  "i32.extend16_s;f64.convert_i32_s"
    },
    "u16": {
        "i8":   "i32.const 0xffff;i32.and;i32.extend8_s",
        "u8":   "i32.const 0xffff;i32.and;i32.const 0xff;i32.and",
        "i16":  "i32.const 0xffff;i32.and;i32.extend16_s",
        "u16":  "i32.const 0xffff;i32.and",
        "i32":  "i32.const 0xffff;i32.and",
        "u32":  "i32.const 0xffff;i32.and",
        "i64":  "i32.const 0xffff;i32.and;i64.extend_i32_s",
        "u64":  "i32.const 0xffff;i32.and;i64.extend_i32_u",
        "f32":  "i32.const 0xffff;i32.and;f32.convert_i32_u",
        "f64":  "i32.const 0xffff;i32.and;f64.convert_i32_u"
    },
    "i32": {
        "i8":   "i32.extend8_s",
        "u8":   "i32.const 0xff;i32.and",
        "i16":  "i32.extend16_s",
        "u16":  "i32.const 0xffff;i32.and",
        "i32":  "",
        "u32":  "",
        "i64":  "i64.extend_i32_s",
        "u64":  "i64.extend_i32_u",
        "f32":  "f32.convert_i32_s",
        "f64":  "f64.convert_i32_s"
    },
    "u32": {
        "i8":   "i32.extend8_s",
        "u8":   "i32.const 0xff;i32.and",
        "i16":  "i32.extend16_s",
        "u16":  "i32.const 0xffff;i32.and",
        "i32":  "",
        "u32":  "",
        "i64":  "i64.extend_i32_u",
        "u64":  "i64.extend_i32_u",
        "f32":  "f32.convert_i32_u",
        "f64":  "f64.convert_i32_u"
    },
    "i64": {
        "i8":   "i32.wrap_i64;i32.extend8_s",
        "u8":   "i32.wrap_i64;i32.const 0xff;i32.and",
        "i16":  "i32.wrap_i64;i32.extend16_s",
        "u16":  "i32.wrap_i64;i32.const 0xffff;i32.and",
        "i32":  "i32.wrap_i64",
        "u32":  "i32.wrap_i64",
        "i64":  "",
        "u64":  "",
        "f32":  "f32.convert_i64_s",
        "f64":  "f64.convert_i64_s"
    },
    "u64": {
        "i8":   "i32.wrap_i64;i32.const 0xff;i32.and",
        "u8":   "i32.wrap_i64;i32.const 0xff;i32.and",
        "i16":  "i32.wrap_i64;i32.const 0xffff;i32.and",
        "u16":  "i32.wrap_i64;i32.const 0xffff;i32.and",
        "i32":  "i32.wrap_i64",
        "u32":  "i32.wrap_i64",
        "i64":  "",
        "u64":  "",
        "f32":  "f32.convert_i64_u",
        "f64":  "f64.convert_i64_u"
    },
    "f32": {
        "i8":   "i32.trunc_f32_s;i32.extend8_s",
        "u8":   "i32.trunc_f32_u;i32.const 0xff;i32.and",
        "i16":  "i32.trunc_f32_s;i32.extend16_s",
        "u16":  "i32.trunc_f32_u;i32.const 0xffff;i32.and",
        "i32":  "i32.trunc_f32_s",
        "u32":  "i32.trunc_f32_u",
        "i64":  "i64.trunc_f32_s",
        "u64":  "i64.trunc_f32_u",
        "f32":  "",
        "f64":  "f64.promote_f32"
    },
    "f64": {
        "i8":   "i32.trunc_f64_s;i32.extend8_s",
        "u8":   "i32.trunc_f64_u;i32.const 0xff;i32.and",
        "i16":  "i32.trunc_f64_s;i32.extend16_s",
        "u16":  "i32.trunc_f64_u;i32.const 0xffff;i32.and",
        "i32":  "i32.trunc_f64_s",
        "u32":  "i32.trunc_f64_u",
        "i64":  "i64.trunc_f64_s",
        "u64":  "i64.trunc_f64_u",
        "f32":  "f32.demote_f64",
        "f64":  ""
    },
    "void": {
        "i8":   "i32.extend8_s",
        "u8":   "i32.const 0xff;i32.and",
        "i16":  "i32.extend16_s",
        "u16":  "i32.const 0xffff;i32.and",
        "i32":  "",
        "u32":  "",
        "i64":  "i64.extend_i32_u",
        "u64":  "i64.extend_i32_u",
        "f32":  "f32.convert_i32_u",
        "f64":  "f64.convert_i32_u"
    }
}

vtr = {
    'i8': 'i32', 'u8': 'i32',
    'i16': 'i32', 'u16': 'i32',
    'i32': 'i32', 'u32': 'i32',
    'i64': 'i64', 'u64': 'i64', 
    "f32":"f32", "f64":"f64"
}

# Floats remain
float_types = ['f32','f64']

def virtual_promote(a, b):
    # If either is f64 → f64
    if a == 'f64' or b == 'f64':
        return 'f64'
    # If either is f32 → f32
    if a == 'f32' or b == 'f32':
        return 'f32'
    # Integers: find “largest width”
    int_order = ['i8','u8','i16','u16','i32','u32','i64','u64']
    a_idx = int_order.index(a)
    b_idx = int_order.index(b)
    # pick the “larger” index as promoted type
    return int_order[max(a_idx,b_idx)]

base_types = ['i8','u8','i16','u16','i32','u32','i64','u64','f32','f64']
_print(len([casts[src][trg] for src in base_types for trg in base_types]))

pointer_levels = ['*'*i for i in range(1,7)]
target_pointer_levels = [''] + pointer_levels

# for A in base_types:
#     for B in base_types:
#         for src in pointer_levels:
#             for trg in target_pointer_levels:
#                 # Determine cast ops
#                 if len(trg) > 0:  # target is a pointer
#                     if len(src) > 0:  # source is also pointer → no numeric cast
#                         cast_ops = ""
#                     else:  # source is base → numeric cast from base → pointer? (optional, treat as i32)
#                         cast_ops = casts[A]["i32"]
#                 else:  # target is base
#                     cast_src_type = "i32" if len(src) > 0 else A
#                     cast_ops = casts[cast_src_type][B]

#                 # Generate the inline function
#                 print(f"inline native {B+trg} cast{B+trg}({A+src} a) {{ a;{cast_ops+';' if cast_ops else ''} }}")

# for op,sign in [("add", "+"), ("sub", "-"), ("mul", "*")]:
#     for A in base_types:
#         for B in base_types:
#             target = virtual_promote(A,B)
#             wasm_ops = vtr[target]
#             CA = casts[A][target]+";" if casts[A][target] else ""
#             CB = casts[B][target]+";" if casts[B][target] else ""
#             print(f"inline native {target} {sign}({A} a, {B} b) {{ a;{CA}b;{CB}{wasm_ops}.{op}; }}")

# for op,sign in [("add", "+"), ("sub", "-")]:
#     for A in base_types:
#         size=int(A[1:])//8
#         multiplier = f"i32.const {size};i32.mul;" if size != 1 else ""
#         for B in base_types:
#             for p in pointer_levels:
#                 CB = casts[B]["i32"]+";" if casts[B]["i32"] else ""
#                 print(f"inline native {A}{p} {sign}({A}{p} a, {B} b) {{ a;b;{CB}{multiplier}i32.{op}; }}")

# for op,sign in [("eq", "=="), ("neq", "!="), ("gt_",">"), ("lt_","<"), ("ge_",">="), ("le_","<=")]:
#     for A in base_types:
#         for B in base_types:
#             pop=op
#             target = virtual_promote(A,B)
#             wasm_ops = vtr[target]
#             CA = casts[A][target]+";" if casts[A][target] else ""
#             CB = casts[B][target]+";" if casts[B][target] else ""
#             if pop[-1] == "_":
#                 if target[0] == "u":
#                     pop += "u"
#                 elif target[0] == "i":
#                     pop += "s"
#                 else: 
#                     pop = op[:-1]
#             print(f"inline native i32 {sign}({A} a, {B} b) {{ a;{CA}b;{CB}{wasm_ops}.{pop}; }}")

# for op,sign in [("eq", "=="), ("neq", "!="), ("gt_u",">"), ("lt_u","<"), ("ge_u",">="), ("le_u","<=")]:
#     for type in base_types + ["void"]:
#         for d in pointer_levels:
#             print(f"inline native i32 {sign}({type}{d} a, {type}{d} b) {{ a;b;i32.{op}; }}")
            
for type in base_types:
    if "f" in type:
        continue
    cast_op = casts["i32"][type]+";" if casts["i32"][type] else ""
    for d in pointer_levels:
        pass# print(f"inline native void{d} ==(void {d}a, {type} b){{ a;b;{cast_op}i32.eq; }}")
        # print(f"inline native void{d} !=(void {d}a, {type} b){{ a;b;{cast_op}i32.eq;i32.eqz; }}")
        # print(f"inline native i64 -({type}{d} a, {type}{d} b) {{ a;i64.extend_i32_u;b;i64.extend_i32_u;i64.sub; }}")
        # print(f"inline native void* cast_void*({type}{d} a) {{ a; }}")
        # print(f"inline native {type}{d} cast_{type}{d}(void *a) {{ a; }}")
        # print(f"inline native {type}{d} cast_{type}{d}(i32 a) {{ a; }}")
        # print(f"void free({type}{d} a) {{free((void *)a);}}")

for p in pointer_levels[1:]:
    for q in pointer_levels[:-1]:
        print(f"inline native void{q} *(void{p} a){{ a;i32.load; }}")

f.close()
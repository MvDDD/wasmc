# Full WASM operator table generator
import os

# --- Prepare output file path relative to this script ---
output_file = './wasm2.c'


# Open once for writing
_print = print
f = open(output_file, 'w', encoding='utf-8')
print = lambda a : f.write(a + "\n")

base_types = ['i8','u8','i16','u16','i32','u32','i64','u64','f32','f64']
pointer_levels = ['*'*i for i in range(1,7)]
target_pointer_levels = [''] + pointer_levels

for type in base_types:
    for lvl in pointer_levels:
        print(f"inline native {type}{lvl} cast_{type}{lvl}(void{lvl} a) {{ a; }}")
        print(f"inline native void{lvl} cast_void{lvl}({type}{lvl} a) {{ a; }}")

f.close()

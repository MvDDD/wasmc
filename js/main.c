#include <stdlib.c>
#include <stdio.c>
#include <wasm2.c>
#include <wasm.c>





// inline native i32 !=(i32 a, i32 b) { a; b; i32.ne;}
// inline native i32 %(i32 a, i32 b) { a; b; i32.rem_s;}
// inline native i32 &(i32 a, i32 b) { a; b; i32.and;}
// inline native i32 *(i32 a, i32 b) { a; b; i32.mul;}
// inline native i32 +(i32 a, i32 b) { a; b; i32.add;}
// inline native i32 -(i32 a, i32 b) { a; b; i32.sub;}
// inline native i32 /(i32 a, i32 b) { a; b; i32.div_s;}
// inline native i32 <(i32 a, i32 b) { a; b; i32.lt_s;}
// inline native i32 <<(i32 a, i32 b) { a; b; i32.shl;}
// inline native i32 <=(i32 a, i32 b) { a; b; i32.le_s;}
// inline native i32 ==(i32 a, i32 b) { a; b; i32.eq;}
// inline native i32 >(i32 a, i32 b) { a; b; i32.gt_s;}
// inline native i32 >=(i32 a, i32 b) { a; b; i32.ge_s;}
// inline native i32 >>(i32 a, i32 b) { a; b; i32.shr_s;}
// inline native i32 >>>(i32 a, i32 b) { a; b; i32.shr_u;}
// inline native i32 ^(i32 a, i32 b) { a; b; i32.xor;}
// inline native i32 |(i32 a, i32 b) { a; b; i32.or;}
// inline native i32 &&(i32 a, i32 b) { a; b; i32.and;}
// inline native i32 ||(i32 a, i32 b) { a; b; i32.or;}
// inline native i32 !(i32 a) {a; i32.eqz;}
// inline native i32 -(i32 a) {i32.const 0; a; i32.sub}
// inline native i32 ~(i32 a) { a; i32.const -1; i32.xor }
// inline native i32 get_i32(i32 a){a;i32.load;}
// inline native i8 get_i8(i32 a){a;i32.load8_s;}
// inline native i8 get_i8(i8* a){a;i32.load8_s;}
// inline native void set(i32* a, i32 b){a;b; i32.store;}
// inline native void set(i32** a, i32* b){a;b; i32.store;}
// inline native void set_i32(i32 a, i32 b){a;b;i32.store;}
// inline native void set_i8(i32 a, i8 b){a;b;i32.store8;}
// inline native i32 memory_size(){memory.size}
// inline native i32 memory_grow(i32 a) {a; memory.grow}
// inline native i8* +(i8 *a, i32 b){a;b;i32.add}


export i32 main () {
    i32** mem = malloc(4);
    i32* elem1 = malloc(4);
    set(elem1, 10);
    set(mem, elem1);
    return 0;
}
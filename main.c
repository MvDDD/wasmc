#include <stdlib.c>
#include <stdio.c>






native i32 !=(i32 a, i32 b) { a; b; i32.ne;}
native i32 %(i32 a, i32 b) { a; b; i32.rem_s;}
native i32 &(i32 a, i32 b) { a; b; i32.and;}
native i32 *(i32 a, i32 b) { a; b; i32.mul;}
native i32 +(i32 a, i32 b) { a; b; i32.add;}
native i32 -(i32 a, i32 b) { a; b; i32.sub;}
native i32 /(i32 a, i32 b) { a; b; i32.div_s;}
native i32 <(i32 a, i32 b) { a; b; i32.lt_s;}
native i32 <<(i32 a, i32 b) { a; b; i32.shl;}
native i32 <=(i32 a, i32 b) { a; b; i32.le_s;}
native i32 ==(i32 a, i32 b) { a; b; i32.eq;}
native i32 >(i32 a, i32 b) { a; b; i32.gt_s;}
native i32 >=(i32 a, i32 b) { a; b; i32.ge_s;}
native i32 >>(i32 a, i32 b) { a; b; i32.shr_s;}
native i32 >>>(i32 a, i32 b) { a; b; i32.shr_u;}
native i32 ^(i32 a, i32 b) { a; b; i32.xor;}
native i32 |(i32 a, i32 b) { a; b; i32.or;}
native i32 &&(i32 a, i32 b) { a; b; i32.and;}
native i32 ||(i32 a, i32 b) { a; b; i32.or;}
native i32 !(i32 a) {a; i32.not;}
native i32 -(i32 a) {a; i32.neg}
native i32 ~(i32 a) { a; i32.const -1; i32.xor }
native i32 get_i32(i32 a){a;memory.load_i32;}
native i8 get_i8(i32 a){a;memory.load_i8;}
native i8 get_i8(i8* a){a;memory.load_i8;}
native void set(i32* a, i32 b){a;b; memory.store_i32;}
native void set(i32** a, i32* b){a;b; memory.store_i32;}
native void set_i32(i32 a, i32 b){a;b;memory.store_i32;}
native void set_i8(i32 a, i8 b){a;b;memory.store_i8;}
native i32 memory_size(){memory.size}
native i32 memory_grow(i32 a) {a; memory.grow}
native i8* +(i8 *a, i32 b){a;b;i32.add}


export i32 main () {
    i32** mem = malloc(4);
    i32* elem1 = malloc(4);
    set(elem1, 10);
    set(mem, elem1);
    return 0;
}
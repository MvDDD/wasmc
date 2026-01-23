#include <stdlib.c>
#include <stdio.c>
#include <string.c>
#include <wasm2.c>

export void main () {
    i32 firststrlen = strlen((i8*)0);
    i8 *secondstr = (i8*)0 + firststrlen + 2;
    putstr(secondstr);
}

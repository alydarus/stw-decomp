/* 8027dc18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8027dc18 */
#include "match/ctx.h"
typedef unsigned short u16;
typedef unsigned int u32;
void fn_8027dfec(void *a, void *b);
void fn_8027dc18(char *s) {
    u16 i;
    u16 k;
    for (i = 0; i < *(u16 *)(s + 6); i++) {
        fn_8027dfec((void *)((u32 *)*(char **)(s + 0xc))[i], s + 0x10);
    }
    for (k = 0; k < *(u16 *)(s + 4); k++) {
        ((char **)*(char **)(s + 0xc))[k] = *(char **)(s + 8) + k * 0x54;
    }
    *(u16 *)(s + 6) = 0;
}

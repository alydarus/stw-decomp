/* 8027ace4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8027ace4 */
#include "match/ctx.h"
typedef int s32;
void fn_8027b02c(char *p);
void fn_8027ace4(char *p) {
    s32 i;
    for (i = 0; i < 80; i++) {
        char *e = *(char **)(p + 0x30 + i * 4);
        char *m = *(char **)e;
        *(s32 *)(m + (((u16 *)e)[3] << 4) + 0xc) = -1;
    }
    for (i = 0; i < 80; i++) {
    }
    fn_8027b02c(p);
}


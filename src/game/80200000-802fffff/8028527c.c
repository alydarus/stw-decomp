/* 8028527c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH (g) func fn_8028527c from t8028527c.c */
#include "match/ctx.h"
void fn_800808b8(u8 *, u8 *);
void fn_8028527c(u8 *p) {
    s8 i;
    if (*p) {
        for (i = 0; i < 10; i++) {
            u8 *e = p + i * 0x70;
            if (e[0x74]) {
                if (e[0x74]) { u8 *q = e + 0x1c; fn_800808b8(q, q + 0xc); }
            }
        }
    }
}

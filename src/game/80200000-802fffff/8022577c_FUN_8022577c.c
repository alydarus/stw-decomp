/* FUN_8022577c @ 8022577c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) update loop */
#include "match/ctx.h"
u8 fn_80225e3c(int);
void fn_80225d60(int);
void fn_8022577c(char *p, int r4) {
    int i;
    if ((u8)r4 != 0) {
        for (i = 0; i < *(u8 *)(p + 5); i++) {
            if (fn_80225e3c(((int *)*(char **)(p + 0xc))[i]) == 0) {
                u8 t5, t6, t10;
                int t8;
                fn_80225d60(((int *)*(char **)(p + 0xc))[i]);
                t5 = *(u8 *)(p + 5);
                *(u8 *)(p + 5) = t5 - 1;
                t6 = *(u8 *)(p + 5);
                if (t6 != i) {
                    t8 = ((int *)*(char **)(p + 0xc))[i];
                    ((int *)*(char **)(p + 0xc))[i] = ((int *)*(char **)(p + 0xc))[t6];
                    t10 = *(u8 *)(p + 5);
                    ((int *)*(char **)(p + 0xc))[t10] = t8;
                }
            }
        }
    }
}

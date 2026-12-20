/* FUN_8020ea90 @ 8020ea90 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) update loop swap-with-last u8 count */
#include "match/ctx.h"
u8 fn_8020ed50(int);
void fn_8020ecf8(int);
void fn_8020ea90(char *p, int r4) {
    int i;
    if ((u8)r4 != 0) {
        for (i = 0; i < *(u8 *)(p + 5); i++) {
            if (fn_8020ed50(((int *)*(char **)(p + 0xc))[i]) == 0) {
                u8 t3 = *(u8 *)(p + 5);
                u8 t6;
                int t8;
                *(u8 *)(p + 5) = t3 - 1;
                fn_8020ecf8(((int *)*(char **)(p + 0xc))[i]);
                t6 = *(u8 *)(p + 5);
                if (t6 != i) {
                    t8 = ((int *)*(char **)(p + 0xc))[t6];
                    ((int *)*(char **)(p + 0xc))[t6] = ((int *)*(char **)(p + 0xc))[i];
                    ((int *)*(char **)(p + 0xc))[i] = t8;
                }
            }
        }
    }
}

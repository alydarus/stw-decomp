/* FUN_80208bdc @ 80208bdc EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) update loop f31 */
#include "match/ctx.h"
u8 fn_80209b74(int, f32);
void fn_802093b4(int);
void fn_80208bdc(char *p, f32 f1) {
    int i;
    for (i = 0; i < *(u8 *)(p + 5); i++) {
        if (fn_80209b74(((int *)*(char **)(p + 0xc))[i], f1) == 0) {
            u8 t3 = *(u8 *)(p + 5);
            u8 t6;
            int t8;
            *(u8 *)(p + 5) = t3 - 1;
            fn_802093b4(((int *)*(char **)(p + 0xc))[i]);
            t6 = *(u8 *)(p + 5);
            if (t6 != i) {
                t8 = ((int *)*(char **)(p + 0xc))[t6];
                ((int *)*(char **)(p + 0xc))[t6] = ((int *)*(char **)(p + 0xc))[i];
                ((int *)*(char **)(p + 0xc))[i] = t8;
            }
        }
    }
}

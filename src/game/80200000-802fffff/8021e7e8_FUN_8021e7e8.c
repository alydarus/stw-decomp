/* FUN_8021e7e8 @ 8021e7e8 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) remove-if swap-with-last loop, for form */
#include "match/ctx.h"
int fn_8021db20(int, f32);
void fn_8021e7e8(char *p, f32 f1) {
    int i;
    for (i = 0; i < *(int *)(p + 0x4); i++) {
        if ((fn_8021db20(((int *)*(char **)(p + 0xc))[i], f1) & 0xff) == 0) {
            int n = *(int *)(p + 0x4);
            int t4, t6;
            *(int *)(p + 0x4) = n - 1;
            t4 = *(int *)(p + 0x4);
            t6 = ((int *)*(char **)(p + 0xc))[t4];
            ((int *)*(char **)(p + 0xc))[t4] = ((int *)*(char **)(p + 0xc))[i];
            ((int *)*(char **)(p + 0xc))[i] = t6;
        }
    }
}

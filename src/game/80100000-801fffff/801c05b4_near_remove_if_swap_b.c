/* near_remove_if_swap_b @ 801c05b4  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
int fn_801c0bc8(void *, int, f32);
void fn_801c05b4(char *p, int a, f32 f) {
    int i;
    for (i = 0; i < *(u8 *)(p + 5); i++) {
        if ((fn_801c0bc8(((void **)*(char **)(p + 0xC))[i], a, f) & 0xff) == 0 && *(u8 *)((char *)((void **)*(char **)(p + 0xC))[i] + 0x9C) != 0) {
            u8 k;
            void *t;
            *(u8 *)(p + 5) -= 1;
            k = *(u8 *)(p + 5);
            if (k != i) {
                t = ((void **)*(char **)(p + 0xC))[k];
                ((void **)*(char **)(p + 0xC))[k] = ((void **)*(char **)(p + 0xC))[i];
                ((void **)*(char **)(p + 0xC))[i] = t;
            }
        }
    }
}

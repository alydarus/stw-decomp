/* near_remove_if_swap_a @ 801c281c  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
void idx_801c2d90(void *);
int fn_801c2de4(void *, int, f32);
void fn_801c281c(char *p, int a, f32 f) {
    int i;
    for (i = 0; i < *(u8 *)(p + 5); i++) {
        if ((fn_801c2de4(((void **)*(char **)(p + 0xC))[i], a, f) & 0xff) == 0 && *(u8 *)((char *)((void **)*(char **)(p + 0xC))[i] + 0x18) != 0) {
            u8 k;
            void *t;
            *(u8 *)(p + 5) -= 1;
            idx_801c2d90(((void **)*(char **)(p + 0xC))[i]);
            k = *(u8 *)(p + 5);
            if (k != i) {
                t = ((void **)*(char **)(p + 0xC))[k];
                ((void **)*(char **)(p + 0xC))[k] = ((void **)*(char **)(p + 0xC))[i];
                ((void **)*(char **)(p + 0xC))[i] = t;
            }
        }
    }
}

/* adj_matrix @ 800ab148  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct M { unsigned r[22]; };
typedef unsigned char u8;
extern int fn_800ab230(struct M *, int, int);
extern void fill_s16(struct M *);
extern void fc_800ab460(struct M *);
void fn_800ab148(struct M *m) {
    int k, j, i;
    unsigned nmask, mask;
    for (i = 0; (u8)i < 22; i++) {
        k = (u8)i << 2;
        mask = 1 << (u8)i;
        nmask = ~mask;
        for (j = 0; (u8)j < 22; j++) {
            if (fn_800ab230(m, i, j) == 3) {
                *(unsigned *)((char *)m + k) |= 1 << (u8)j;
                m->r[(u8)j] |= mask;
            } else {
                *(unsigned *)((char *)m + k) &= ~(1 << (u8)j);
                m->r[(u8)j] &= nmask;
            }
        }
    }
    fill_s16(m);
    fc_800ab460(m);
}

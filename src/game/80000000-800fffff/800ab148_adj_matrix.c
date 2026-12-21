/* adj_matrix @ 800ab148  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800ab55c initialises the same 22 alliance masks at 8038ca98. 800ab3c0 updates the two symmetric bits for a pair of groups. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct M { unsigned masks[22]; };
typedef unsigned char u8;
extern int fn_800ab230(struct M *, int, int);
extern void fill_s16(struct M *);
extern void fc_800ab460(struct M *);
void fn_800ab148(struct M *m) {
    int j, i;
    unsigned nmask, mask;
    for (i = 0; (u8)i < 22; i++) {
        u8 row = (u8)i;
        mask = 1 << row;
        nmask = ~mask;
        for (j = 0; (u8)j < 22; j++) {
            if (fn_800ab230(m, i, j) == 3) {
                m->masks[row] |= 1 << (u8)j;
                m->masks[(u8)j] |= mask;
            } else {
                m->masks[row] &= ~(1 << (u8)j);
                m->masks[(u8)j] &= nmask;
            }
        }
    }
    fill_s16(m);
    fc_800ab460(m);
}

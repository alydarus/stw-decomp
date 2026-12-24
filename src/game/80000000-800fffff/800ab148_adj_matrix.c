/* adj_matrix @ 800ab148  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct M { unsigned r[22]; };
typedef unsigned char u8;
extern int Alliance_GetDefaultRelation(struct M *, int, int);
extern void fn_800ab43c(struct M *);
extern void AllianceGroups_ResetLimits(struct M *);
void fn_800ab148(struct M *m) {
    int k, j, i;
    unsigned nmask, mask;
    for (i = 0; (u8)i < 22; i++) {
        k = (u8)i;
        mask = 1 << k;
        nmask = ~mask;
        for (j = 0; (u8)j < 22; j++) {
            if (Alliance_GetDefaultRelation(m, i, j) == 3) {
                m->r[k] |= 1 << (u8)j;
                m->r[(u8)j] |= mask;
            } else {
                m->r[k] &= ~(1 << (u8)j);
                m->r[(u8)j] &= nmask;
            }
        }
    }
    fn_800ab43c(m);
    AllianceGroups_ResetLimits(m);
}

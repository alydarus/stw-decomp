/* Alliance_ResetRelations @ 800ab148  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: sets all 22 x 22 relations from Alliance_GetDefaultRelation, then counts and limits; caller Level_Restart. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct M { unsigned r[22]; };
typedef unsigned char u8;
extern int Alliance_GetDefaultRelation(struct M *, int, int);
extern void AllianceGroups_ResetCounts(struct M *);
extern void AllianceGroups_ResetLimits(struct M *);
void Alliance_ResetRelations(struct M *m) {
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
    AllianceGroups_ResetCounts(m);
    AllianceGroups_ResetLimits(m);
}

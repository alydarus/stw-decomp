/* Think__9Ent_TORCHFv @ 80235424  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
typedef struct S80235424 {
    char p0[0x24];
    char points[0x8];
    char sounds[0xc];
    u32 count;
} S80235424;
struct E { int a; u32 f4; int c; int d; };
void FxHandle_update(struct E *, struct E *);
void Think__9Ent_TORCHFv(S80235424 *t) {
    u32 i;
    for (i = 0; i < t->count; i++) {
        if ((*(struct E **)(t->sounds))[i].f4 != 0) {
            FxHandle_update(&(*(struct E **)(t->sounds))[i], &(*(struct E **)(t->points))[i]);
        }
    }
}

/* Ent_IGNITE_AREA_OnActionImpact @ 8022e1b8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8022e1b8 {
    char p0[0x30];
    void *x30;
    s8 x34;
} S8022e1b8;
s32 Entity_trigger_target(void *, void *);
void OnActionImpact__15Ent_IGNITE_AREAFv(S8022e1b8 *arg0) {
    Entity_trigger_target(arg0, arg0->x30);
    arg0->x34 = 1;
}

/* Ent_CA_ZONE_init @ 80226ce8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80226ce8 {
    char p0[0x44];
    s8 note;
    char p45[0x3];
    f32 range;
    s32 kind;
} S80226ce8;
void Ent_CA_ZONE_init(S80226ce8 *arg0, s32 arg1, s8 arg2, f32 farg0) {
    arg0->note = arg2;
    arg0->range = farg0;
    arg0->kind = arg1;
}

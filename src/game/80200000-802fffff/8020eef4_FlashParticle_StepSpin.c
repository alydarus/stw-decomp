/* FlashParticle_StepSpin @ 8020eef4 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) fraction accumulate: single temps not repeated expression */
#include "match/ctx.h"
/* adds the step to the carried fraction; returns the whole part and keeps the rest */
typedef struct Step_8020eef4 {
    char p0[0x14];
    float step;
    float frac;
} Step_8020eef4;
int FlashParticle_StepSpin(Step_8020eef4 *p) {
    float s = p->step + p->frac;
    s8 i = (int)s;
    p->frac = s - i;
    return i;
}

/* FlashParticle_StepSize @ 8020ef44 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) fraction accumulate s16 */
#include "match/ctx.h"
/* adds the step to the carried fraction; returns the whole part and keeps the rest */
typedef struct Step_8020ef44 {
    char p0[0xc];
    float step;
    float frac;
} Step_8020ef44;
int FlashParticle_StepSize(Step_8020ef44 *p) {
    float s = p->step + p->frac;
    s16 i = (int)s;
    p->frac = s - i;
    return i;
}

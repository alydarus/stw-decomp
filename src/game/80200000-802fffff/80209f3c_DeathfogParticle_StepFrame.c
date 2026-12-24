/* DeathfogParticle_StepFrame @ 80209f3c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) fraction accumulate: single temps not repeated expression */
#include "match/ctx.h"
/* adds the step to the carried fraction; returns the whole part and keeps the rest */
typedef struct Step_80209f3c {
    char p0[0x10];
    float step;
    float frac;
} Step_80209f3c;
int DeathfogParticle_StepFrame(Step_80209f3c *p) {
    float s = p->step + p->frac;
    s8 i = (int)s;
    p->frac = s - i;
    return i;
}

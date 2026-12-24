/* MinataurSnortParticle_StepAlpha @ 802435e4 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) fraction accumulate: single temps not repeated expression */
#include "match/ctx.h"
typedef struct S802435e4 {
    char p0[0x20];
    f32  alpha_step;
    f32  alpha_rest;
} S802435e4;
int MinataurSnortParticle_StepAlpha(S802435e4 *p) {
    float s = p->alpha_step + p->alpha_rest;
    s8 i = (int)s;
    p->alpha_rest = s - i;
    return i;
}

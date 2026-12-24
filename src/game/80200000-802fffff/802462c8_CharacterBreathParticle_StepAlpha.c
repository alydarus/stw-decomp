/* CharacterBreathParticle_StepAlpha @ 802462c8 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) fraction accumulate: single temps not repeated expression */
#include "match/ctx.h"
typedef struct S802462c8 {
    char p0[0x1c];
    f32  x1c;
    f32  x20;
} S802462c8;
int CharacterBreathParticle_StepAlpha(S802462c8 *p) {
    float s = p->x1c + p->x20;
    s8 i = (int)s;
    p->x20 = s - i;
    return i;
}

/* 80244c84 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DirtPlumeParticle_FadeAlpha */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x10]; short h10; short h12; char p14; u8 b15; } O;
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
void DirtPlumeParticle_FadeAlpha(O *o, u8 *out, float f) {
    short a = o->h10;
    if (a < 10) {
        *out = rndi((float)a * (f * (o->b15 / 10.0f)));
    } else {

        if (o->h12 - a < 20) *out = rndi((f * (o->b15 / 20.0f)) * (float)(o->h12 - a));
    }
}

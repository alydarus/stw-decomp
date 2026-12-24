/* 8020ed50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FlashEffect_Update */
//CPP
#include "match/ctx.h"

/* Steps one particle: counts s.c down, then adds to the alpha byte, the b byte and the 16.16 pair of its point.
   The pair is always accessed as a whole word: as an int (lwzx 0x8020ed78, 0x8020ee3c) and, for the store, as a float
   (stfsx 0x8020ee60). at() returns a reference: the element address is formed before the call (add r29 at 0x8020ede8). */
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef unsigned int u32;
struct Pair { short a, b; };
struct Pt { float x, y, z; Pair w; };
struct Col { u8 r, g, b, a; };
struct ColTab { Col c[16]; Col &at(int i) { return c[i]; } };
struct AlphaTab { u8 b[16]; u8 &at(int i) { return b[i]; } };
struct X { Pt pt[16]; int w[16]; ColTab col; AlphaTab b; };
struct H { X *x0; char p4[2]; u16 h6; };
struct S { s8 c; };
struct O { char *x0; char p4[4]; S s; char p9[0x24 - 9]; H *sprite; };
extern "C" {
void PageTable_RemoveUse(char *, H *);
signed char FlashParticle_StepAlpha(S *);
int FlashParticle_StepSpin(S *);
int FlashParticle_StepSize(S *);
int FlashEffect_Update(O *o);
}
int FlashEffect_Update(O *o) {
    if (*(u32 *)&o->sprite->x0->pt[o->sprite->h6].w != 0xffffffff) {
        S *s = &o->s;
        if (--s->c <= 0) {
            *(u32 *)&o->sprite->x0->pt[o->sprite->h6].w = 0xffffffff;
            PageTable_RemoveUse(o->x0 + 0xc, o->sprite);
            return 0;
        }
        o->sprite->x0->col.at(o->sprite->h6).a += FlashParticle_StepAlpha(s);
        o->sprite->x0->b.at(o->sprite->h6) += FlashParticle_StepSpin(s);
        int step = FlashParticle_StepSize(s);
        short v = step + (*(u32 *)&o->sprite->x0->pt[o->sprite->h6].w >> 16);
        int k = v | (v << 16);
        *(float *)&o->sprite->x0->pt[o->sprite->h6].w = *(float *)&k;
        return 1;
    }
    return 0;
}

/* 802015dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Plasma_UpdateBeam; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80337680 identifies plasma.cpp. 801ffee8 constructs eight 0x54-byte bolts at +0x14.
   GC 802014dc passes left, right and end to Pattern_328. 80202f78 alternates starts in the same order. */
#include "match/ctx.h"

typedef struct { char data[0x54]; } Bolt;
typedef struct { f32 x, y, z, w; } Vec4;
typedef struct {
    char pad0[0x14];
    Bolt bolt[8];
    u8 count;
    char pad2b5[0x328 - 0x2b5];
    char beam[4];
} Plasma;

void BeamPattern_SetBolt(void *, const Vec4 *, const Vec4 *, Bolt *);

void Plasma_UpdateBeam(Plasma *p, const Vec4 *left, const Vec4 *right, const Vec4 *end) {
    int i;
    for (i = 0; i < p->count; i++) {
        if (i % 2 != 0) {
            BeamPattern_SetBolt(p->beam, left, end, &p->bolt[i]);
        } else {
            BeamPattern_SetBolt(p->beam, right, end, &p->bolt[i]);
        }
    }
}

/* 802014dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Plasma_StartBeam */
//CPP
#include "match/ctx.h"

#include "match/plasma.h"
struct Character;
struct Vec4;
extern "C" void BeamPattern_Start(Pattern_328 *, Vec4 *, Vec4 *, Vec4 *, Bolt *, u8 count);
/* from 801f8010: two start points and the end of the beam */
extern "C" void Plasma_StartBeam(Plasma *p, Vec4 *left, Vec4 *right, Vec4 *end) {
    p->StopSound();
    p->kind = 4;
    p->pattern = &p->pattern4;
    p->count = 6;
    BeamPattern_Start(&p->pattern4, left, right, end, p->bolt, p->count);
}

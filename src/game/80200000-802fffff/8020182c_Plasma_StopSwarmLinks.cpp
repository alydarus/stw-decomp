/* 8020182c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Plasma_StopSwarmLinks */
//CPP
#include "match/ctx.h"
#include "match/plasma.h"
extern "C" void Plasma_StopSwarmLinks(Plasma *p) {
    p->StopSound();
    p->kind = 9;
    p->pattern = 0;
    for (u8 i = 0; i < 8; i++) p->bolt[i].flags.b6 = 0;
}

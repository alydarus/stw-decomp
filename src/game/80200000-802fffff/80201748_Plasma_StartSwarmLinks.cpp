/* 80201748 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Plasma_StartSwarmLinks */
//CPP
#include "match/ctx.h"

#include "match/plasma.h"
struct Character;
extern "C" void SwarmLinkPattern_Start(Pattern_338 *, Bolt *);
extern "C" void Plasma_StartSwarmLinks(Plasma *p) {
    p->StopSound();
    p->kind = 6;
    p->pattern = &p->pattern6;
    SwarmLinkPattern_Start(&p->pattern6, p->bolt);
    p->count = 8;
}

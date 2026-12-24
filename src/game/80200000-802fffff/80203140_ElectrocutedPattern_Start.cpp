/* 80203140 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ElectrocutedPattern_Start; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* plasma.cpp: Character+0xe50 is Highlight (8003fa74 constructs Highlights at +0xe40 via 800e2484,
   whose Highlight member is at +0x10 = +0xe50; Highlight ctor 800e2548, dtor 800e25a0, passed to 800e288c). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
struct Highlight { char data[0x1c]; };
struct Character { char p0[0xe50]; Highlight highlight; };
struct Bolt { char p0[0x4c]; int x4c; u8 flags; s8 bone, otherBone; };
struct Pattern { virtual void v08(); };
/* bolts between the bones of one character; the pattern at +0x32c of the plasma effect (0x802012ac passes its address) */
struct Pattern_32c : Pattern { Character *owner; u8 delay; };
extern "C" void Highlight_StartFlash(Highlight *);
extern "C" void ElectrocutedPattern_SetBolt(Pattern_32c *, s8 bone, s8 otherBone, Bolt *, u8 delay);
extern "C" void ElectrocutedPattern_Start(Pattern_32c *p, Character *owner, u8 delay, Bolt *bolt, u8 unused) {
    p->owner = owner;
    p->delay = delay;
    ElectrocutedPattern_SetBolt(p, 12, 9, &bolt[0], p->delay);
    ElectrocutedPattern_SetBolt(p, 12, 15, &bolt[1], p->delay);
    ElectrocutedPattern_SetBolt(p, 9, 3, &bolt[2], p->delay);
    ElectrocutedPattern_SetBolt(p, 12, 6, &bolt[3], p->delay);
    ElectrocutedPattern_SetBolt(p, 9, 6, &bolt[4], p->delay);
    ElectrocutedPattern_SetBolt(p, 15, 4, &bolt[5], p->delay);
    ElectrocutedPattern_SetBolt(p, 3, 4, &bolt[6], p->delay);
    ElectrocutedPattern_SetBolt(p, 6, 4, &bolt[7], p->delay);
    Highlight_StartFlash(&p->owner->highlight);
}

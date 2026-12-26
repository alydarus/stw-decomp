/* Act97_Hydra151_AnimEnded @ 8015270c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* AnimEnded: slot +0x10 of the activity vtable 0x80323a4c. The constructor 0x801517d8 installs that vtable and stores the activity id 0x97 at +8;
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
struct A1 : Activity { char p10[0x18 - 0x10]; s8 head; A1(); };
extern "C" void AnimEnded__14Act97_Hydra151Fv(A1 *a) {
    loopN(a->owner, 0xe6, 2);
    setv(a->head);
    ((BF *)a)->f5 = 1;
    ((BF *)a)->f6 = 1;
}

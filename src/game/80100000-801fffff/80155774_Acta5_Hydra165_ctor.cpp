/* Acta5_Hydra165_ctor @ 80155774  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* constructor of the activity whose vtable is 0x80323984; it stores the activity id 0xa5 at +8. Its caller 0x8014ed78 takes the slot from 0x8001e6fc.
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
struct Acta5_Hydra165 : Activity {
    u8 x10, x11;
    virtual void d0();
    Acta5_Hydra165(Character *o, u8 x);
};
Acta5_Hydra165::Acta5_Hydra165(Character *o, u8 x) : Activity(o, 0xa5) {
    o->state30c.b5 = 1;
    o->flags234.b0 = 1;
    o->hang_time = 0;
    o->flags236.b6 = 1;
    ((BF *)this)->f5 = 1;
    ((BF *)this)->f6 = 1;
    x11 = x;
    if (o->anim.clip_id != 0xeb) loopN(o, 0xeb, 2);
    x10 = 1;
    o->flags236.b2 = 0;
}

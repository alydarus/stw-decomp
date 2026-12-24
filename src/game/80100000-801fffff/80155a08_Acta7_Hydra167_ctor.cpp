/* Acta7_Hydra167_ctor @ 80155a08  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* constructor of the activity whose vtable is 0x80323970; it stores the activity id 0xa7 at +8. Its caller 0x8014edc8 takes the slot from 0x8001e6fc.
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
struct OwX { char p[0x54]; float x54; };
extern "C" void Character_SetAllianceGroup(Owner *, int);
struct Acta7_Hydra167 : Activity {
    int x10; float x14, x18; u8 x1c;
    virtual void d0();
    Acta7_Hydra167(Owner *o, u8 x);
};
Acta7_Hydra167::Acta7_Hydra167(Owner *o, u8 x) : Activity(o, 0xa7) {
    o->f30c.b5 = 1;
    o->f234.b0 = 1;
    o->hang_time = 0;
    o->f236.b6 = 1;
    ((BF *)this)->f5 = 0;
    ((BF *)this)->f6 = 0;
    x1c = x;
    loopN(o, 0x8c, 2);
    x14 = ((OwX *)o)->x54;
    x18 = 0.0f;
    Character_SetAllianceGroup(o, 0x12);
}

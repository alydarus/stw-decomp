/* Act9d_Hydra157_ctor @ 80153f2c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* constructor of the activity whose vtable is 0x803239e8; it stores the activity id 0x9d at +8. Its caller 0x8014ec00 takes the slot from 0x8001e6fc.
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
struct OwX { char p[0x34c]; int x34c; };
struct Act9d_Hydra157 : Activity {
    V4 v;
    virtual void d0();
    Act9d_Hydra157(Owner *o);
};
Act9d_Hydra157::Act9d_Hydra157(Owner *o) : Activity(o, 0x9d) {
    o->f30c.b0 = 1;
    o->f308.b2 = 0;
    ((BF *)this)->f5 = 0;
    ((BF *)this)->f6 = 0;
    o->f234.b0 = 1;
    o->hang_time = 0;
    o->f236.b6 = 1;
    o->f233.b7 = 1;
    if (o->state != 0xb6) loopN(o, 0xb6, 2);
    float d = -40.0f;
    v.x = o->v.x;
    v.y = o->v.y;
    v.z = o->v.z;
    v.w = o->v.w;
    v.y = v.y + d;
    ((OwX *)o)->x34c = 2;
}

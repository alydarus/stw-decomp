/* Ent_ACT_CELEBRATE_Think @ 8002f294  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* class: the loader switch of 80067ad0 sends entity type 84 to 8026cafc, which builds the class of vtable 803141d8;
   Xbox switch 138791, case 136d69, names type 84 ET_ACT_CELEBRATE.
   Think: slot +0x120, the only activity call of 80043dc8, whose text is "CHARACTER::think.  Activity has no owning character". */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Anim { Bits x0; char p1[7]; int x8; };
struct O;
struct Unit { char p0[0x239]; Bits x239; char p23a[0x12]; Anim x24c; char p258[0x2e4]; O *x53c; char p540[0x14]; int x554; };
struct O { char p0[0x1c]; Bits x1c; char p1d[3]; Unit *x20; char p24[0x2c]; u32 x50; int x54; int x58; u8 x5c; };
extern "C" void fn_800440ec(Unit *, int, int);
extern "C" void Entity_trigger_self(O *);
extern "C" void fn_8001e950(Anim *, int, int);
static inline void Finish(O *o) {
    o->x1c.b6 = 0;
    Unit *u = o->x20;
    if (o->x50) u->x239.b4 = 1;
    Entity_trigger_self(o);
    if (!o->x1c.b6 && u->x53c == o) fn_800440ec(u, u->x554, 1);
}
extern "C" void Ent_ACT_CELEBRATE_Think(O *o) {
    Anim *anim = &o->x20->x24c;
    if (anim->x0.b5 || anim->x0.b6) {
        if (!o->x5c) {
            fn_8001e950(anim, o->x54, o->x58);
            o->x5c = 1;
        } else if (o->x20->x24c.x0.b5) {
            Finish(o);
        }
    }
}

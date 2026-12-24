/* Ent_ACT_CELEBRATE_Think @ 8002f294  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: activity, flags239, order_cur (character_generated.h); squad_filter (8002eb34 compares both);
   order_default (80044474); order_flags (character_hit_800468e0.h: type +0x18, flags +0x1c, owner +0x20). */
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
struct Unit { char p0[0x239]; Bits flags239; char p23a[0x12]; Anim activity; char p258[0x2e4]; O *order_cur; char p540[0x14]; int order_default; };
struct O { char p0[0x1c]; Bits order_flags; char p1d[3]; Unit *owner; char p24[0x2c]; u32 squad_filter; int limit; int counted; u8 started; };
extern "C" void Character_SetOrder(Unit *, int, int);
extern "C" void Entity_trigger_self(O *);
extern "C" void fn_8001e950(Anim *, int, int);
static inline void Finish(O *o) {
    o->order_flags.b6 = 0;
    Unit *u = o->owner;
    if (o->squad_filter) u->flags239.b4 = 1;
    Entity_trigger_self(o);
    if (!o->order_flags.b6 && u->order_cur == o) Character_SetOrder(u, u->order_default, 1);
}
extern "C" void Ent_ACT_CELEBRATE_Think(O *o) {
    Anim *anim = &o->owner->activity;
    if (anim->x0.b5 || anim->x0.b6) {
        if (!o->started) {
            fn_8001e950(anim, o->limit, o->counted);
            o->started = 1;
        } else if (o->owner->activity.x0.b5) {
            Finish(o);
        }
    }
}

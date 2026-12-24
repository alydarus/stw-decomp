/* Ent_ACT_CHANGE_CHARACTER_Think @ 8002f450  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: character_generated.h; squad_filter (8002eb34 compares both); order_default (80044474); order_flags
   (character_hit_800468e0.h: type +0x18, flags +0x1c, owner +0x20). */
/* class: the loader switch of 80067ad0 sends entity type 205 to 80271990, which builds the class of vtable 8031408c;
   Xbox switch 138791, case 137f0c, names type 205 ET_ACT_CHANGE_CHARACTER.
   Think: slot +0x120, the only activity call of 80043dc8, whose text is "CHARACTER::think.  Activity has no owning character". */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Anim { Bits x0; char p1[7]; int x8; };
struct O;
struct Unit { char p0[0x1b0]; Bits anim_flags; char p1b1[0x88]; Bits flags239; char p23a[0x12]; Anim activity; char p258[0x2e4]; O *order_cur; char p540[0x14]; int order_default; };
struct O { char p0[0x1c]; Bits order_flags; char p1d[3]; Unit *owner; char p24[0x2c]; u32 squad_filter; int new_char_type; };
extern "C" void Character_SetOrder(Unit *, int, int);
extern "C" void Entity_trigger_self(O *);
extern "C" void fn_8001e73c(Anim *);
extern "C" void Character_ChangeType(Unit *, int, int);
static inline void Finish(O *o) {
    o->order_flags.b6 = 0;
    Unit *u = o->owner;
    if (o->squad_filter) u->flags239.b4 = 1;
    Entity_trigger_self(o);
    if (!o->order_flags.b6 && u->order_cur == o) Character_SetOrder(u, u->order_default, 1);
}
extern "C" void Ent_ACT_CHANGE_CHARACTER_Think(O *o) {
    Unit *u = o->owner;
    Anim *anim = &u->activity;
    if (u->activity.x0.b5) {
        if (anim->x8 != 2) {
            fn_8001e73c(anim);
        } else if (!u->anim_flags.b7) {
            Character_ChangeType(u, o->new_char_type, 1);
            Finish(o);
        }
    }
}

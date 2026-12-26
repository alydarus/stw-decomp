/* Think__25Ent_ACT_PATHFIND_TO_POINTFv @ 800355e0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: activity, flags239, order_cur (character_generated.h); squad_filter (8002eb34 compares both);
   order_default (80044474); end_activity (80048e18 takes it as the activity to start at the end); move_style
   (800ed910); walk (800ed910 / 800edea0: walk to a place, last activity id and step); order_flags
   (character_hit_800468e0.h: type +0x18, flags +0x1c, owner +0x20). */
/* Class: the loader switch of 80067ad0 sends entity type 103 to 8026d540, which builds this class (vtable
   80312bcc); the Xbox build names type 103 ET_ACT_PATHFIND_TO_POINT. Think: slot +0x120, the only activity call of
   80043dc8, whose text is "CHARACTER::think.  Activity has no owning character". */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Anim { Bits flags; char p1[7]; int id; };
struct O;
struct Character { char p0[0x239]; Bits flags239; char p23a[0x12]; Anim activity; char p258[0x80]; char walk[0x264]; O *order_cur; char p540[0x14]; void *order_default; bool Moving() {
        bool moving = false;
        if (activity.flags.b5 || activity.flags.b6) moving = true;
        return moving;
    } };
struct O { char p0[0x1c]; Bits order_flags; char p1d[3]; Character *owner; char p24[0x2c]; u32 squad_filter; int x54; void *destination; int move_style; int end_activity; };
extern "C" void Character_SetOrder(Character *, void *, int);
extern "C" void Entity_trigger_target_as_self(O *);
extern "C" u8 StepToMovingPoint__4WalkFP6Entitybii(void *, void *, int, int, int);
static inline void Finish(O *o) {
    o->order_flags.b6 = 0;
    Character *u = o->owner;
    if (o->squad_filter) u->flags239.b4 = 1;
    Entity_trigger_target_as_self(o);
    if (!o->order_flags.b6 && u->order_cur == o) Character_SetOrder(u, u->order_default, 1);
}
extern "C" void Think__25Ent_ACT_PATHFIND_TO_POINTFv(O *o) {
    Character *u = o->owner;
    if (u->Moving() && StepToMovingPoint__4WalkFP6Entitybii(u->walk, o->destination, 0, o->move_style, o->end_activity)) Finish(o);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Anim, AT(Anim, flags, Shared_ActivityData, flags) && AT(Anim, id, Shared_ActivityData, id));
SAME_LAYOUT(Character, AT(Character, flags239, Shared_Character, flags239) && AT(Character, activity, Shared_Character, activity) && AT(Character, walk, Shared_Character, walk_activity) &&
    AT(Character, order_cur, Shared_Character, order_cur) && AT(Character, order_default, Shared_Character, order_default));

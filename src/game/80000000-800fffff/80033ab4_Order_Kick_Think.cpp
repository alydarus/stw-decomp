/* 80033ab4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Think__10Order_KickFv */
/* Field names: heading, target: 8001d064 keeps them as the direction of the kick and the object that is kicked */
/* Field names: flags239 (character_generated.h); squad_filter (8002eb34 compares both); order_default (80044474);
   order_flags (character_hit_800468e0.h: type +0x18, flags +0x1c, owner +0x20). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct Order;
/* vtable 80313394 */
struct Order {
    char p0[0x1c - 0x0];
    Bits8 order_flags;
    char p1d[0x20 - 0x1d];
    Character *owner;
    char p24[0x50 - 0x24];
    u32 squad_filter;
    char position[0x10];
    f32 heading;
    int clip;
    void *target;
    u8 started;
};
extern "C" {
void Character_SetOrder(Character *, void *, int);
void Entity_trigger_target_as_self(Order *);
}
/* the order ends: its owner goes on to the next one */
static inline void Finish(Order *o) {
    o->order_flags.b1 = 0;
    Character *c = o->owner;
    if (o->squad_filter) c->flags239.b3 = 1;
    Entity_trigger_target_as_self(o);
    if (!o->order_flags.b1 && c->order_cur == o) Character_SetOrder(c, c->order_default, 1);
}
extern "C" void Activities_StartKick(ActivityData *, int, void *, void *, f32);
extern "C" void Think__10Order_KickFv(Order *o) {
    if (!o->started) {
        Activities_StartKick(&o->owner->activity.data, o->clip, o->target, o->position, o->heading);
        o->started = 1;
    } else if (o->owner->activity.data.flags.half.f2 || o->owner->activity.data.flags.half.f1) {
        Finish(o);
    }
}

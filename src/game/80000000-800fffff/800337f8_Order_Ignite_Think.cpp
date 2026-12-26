/* Think__12Order_IgniteFv @ 800337f8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair) */
/* Field names: activity, flags239, order_cur (character_generated.h); squad_filter (8002eb34 compares both);
   order_default (80044474); order_flags (character_hit_800468e0.h: type +0x18, flags +0x1c, owner +0x20). */
/* Xbox pair 0x91a60 (vtable 0x295014, same slot as GC vtable 80313600): first pass starts the owner's animation object */
/* (0x8cbf0 = GC 800218d0) and sets the started byte; later, when its flag b2 or b1 is set, it tail-calls 0x90660 (GC ent_kill 8002ebcc), inline here. */
/* Callees as the binary shows (issue #14): 800218d0's last argument is the address of +0x54 (Xbox 0x91a7d passes this+0x60); */
/* fn_800666ac takes the activity (Xbox 0x1157d0 is thiscall on it); 800440ec takes the owner, its order at +0x554 and 1 (Xbox 0x90693). */
#include "match/ctx.h"
#include "include/shared/character.h"

/* the object at +0x24c of the owner: flag byte first, virtual call through +0xc and +0x80 read by 800218d0 */
struct Order;
extern "C" void Activities_StartIgnite(ActivitySlot *a, int p1, int p2, void *p3);
extern "C" void Entity_trigger_target_as_self(Order *a);
extern "C" void Character_SetOrder(Character *c, Order *p, u8 f);
struct Order {
    char p0[0x1c]; Bits8 order_flags;
    char p1d[0x20 - 0x1d]; Character *owner;
    char p24[0x50 - 0x24]; u32 squad_filter;
    char position[0x64 - 0x54]; int clip; int impact; u8 started;
    /* Xbox 0x90660, GC ent_kill 8002ebcc */
    void kill() {
        order_flags.b1 = 0;
        Character *c = owner;
        if (squad_filter > 0) c->flags239.b3 = 1;
        Entity_trigger_target_as_self(this);
        if (!order_flags.b1 && c->order_cur == this) Character_SetOrder(c, c->order_default, 1);
    }
};

extern "C" void Think__12Order_IgniteFv(Order *self) {
    if (!self->started && self->owner->activity.data.flags.half.f1) {
        Activities_StartIgnite(&self->owner->activity, self->clip, self->impact, self->position);
        self->started = 1;
        return;
    }
    if (self->owner->activity.data.flags.half.f2 || self->owner->activity.data.flags.half.f1) self->kill();
}

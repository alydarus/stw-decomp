/* Order_Ignite_Think @ 800337f8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair) */
/* Field names: activity, flags239, order_cur (character_generated.h); squad_filter (8002eb34 compares both);
   order_default (80044474); order_flags (character_hit_800468e0.h: type +0x18, flags +0x1c, owner +0x20). */
/* Xbox pair 0x91a60 (vtable 0x295014, same slot as GC vtable 80313600): first pass starts the owner's animation object */
/* (0x8cbf0 = GC 800218d0) and sets the started byte; later, when its flag b2 or b1 is set, it tail-calls 0x90660 (GC ent_kill 8002ebcc), inline here. */
/* Callees as the binary shows (issue #14): 800218d0's last argument is the address of +0x54 (Xbox 0x91a7d passes this+0x60); */
/* fn_800666ac takes the activity (Xbox 0x1157d0 is thiscall on it); 800440ec takes the owner, its order at +0x554 and 1 (Xbox 0x90693). */
#include "match/ctx.h"

struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
/* the object at +0x24c of the owner: flag byte first, virtual call through +0xc and +0x80 read by 800218d0 */
struct Anim { F8 x0; char p1[0x84 - 1]; };
struct Act;
struct Chr {
    char p0[0x239]; F8 flags239;
    char p23a[0x24c - 0x23a]; Anim activity;
    char p2d0[0x53c - 0x2d0]; Act *order_cur;
    char p540[0x554 - 0x540]; Act *order_default;
};
extern "C" void Activities_StartIgnite(Anim *a, int p1, int p2, void *p3);
extern "C" void Entity_trigger_self(Act *a);
extern "C" void Character_SetOrder(Chr *c, Act *p, u8 f);
struct Act {
    char p0[0x1c]; F8 order_flags;
    char p1d[0x20 - 0x1d]; Chr *owner;
    char p24[0x50 - 0x24]; u32 squad_filter;
    char x54[0x64 - 0x54]; int x64; int x68; u8 started;
    /* Xbox 0x90660, GC ent_kill 8002ebcc */
    void kill() {
        order_flags.a1 = 0;
        Chr *c = owner;
        if (squad_filter > 0) c->flags239.a3 = 1;
        Entity_trigger_self(this);
        if (!order_flags.a1 && c->order_cur == this) Character_SetOrder(c, c->order_default, 1);
    }
};

extern "C" void Order_Ignite_Think(Act *self) {
    if (!self->started && self->owner->activity.x0.a1) {
        Activities_StartIgnite(&self->owner->activity, self->x64, self->x68, self->x54);
        self->started = 1;
        return;
    }
    if (self->owner->activity.x0.a2 || self->owner->activity.x0.a1) self->kill();
}

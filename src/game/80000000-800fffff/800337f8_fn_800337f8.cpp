/* fn_800337f8 @ 800337f8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair) */
/* Xbox pair 0x91a60 (vtable 0x295014, same slot as GC vtable 80313600): first pass starts the owner's animation object */
/* (0x8cbf0 = GC 800218d0) and sets the started byte; later, when its flag b2 or b1 is set, it tail-calls 0x90660 (GC ent_kill 8002ebcc), inline here. */
/* Callees as the binary shows (issue #14): 800218d0's last argument is the address of +0x54 (Xbox 0x91a7d passes this+0x60); */
/* Entity_trigger_self takes the activity (Xbox 0x1157d0 is thiscall on it); 800440ec takes the owner, its order at +0x554 and 1 (Xbox 0x90693). */
#include "match/ctx.h"

struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
/* the object at +0x24c of the owner: flag byte first, virtual call through +0xc and +0x80 read by 800218d0 */
struct Anim { F8 x0; char p1[0x84 - 1]; };
struct Act;
struct Chr {
    char p0[0x239]; F8 x239;
    char p23a[0x24c - 0x23a]; Anim x24c;
    char p2d0[0x53c - 0x2d0]; Act *x53c;
    char p540[0x554 - 0x540]; Act *x554;
};
extern "C" void Activities_StartAnimImpactEffect(Anim *a, int p1, int p2, void *p3);
extern "C" void Entity_trigger_self(Act *a);
extern "C" void fn_800440ec(Chr *c, Act *p, u8 f);
struct Act {
    char p0[0x1c]; F8 x1c;
    char p1d[0x20 - 0x1d]; Chr *x20;
    char p24[0x50 - 0x24]; u32 x50;
    char x54[0x64 - 0x54]; int x64; int x68; u8 x6c;
    /* Xbox 0x90660, GC ent_kill 8002ebcc */
    void kill() {
        x1c.a1 = 0;
        Chr *c = x20;
        if (x50 > 0) c->x239.a3 = 1;
        Entity_trigger_self(this);
        if (!x1c.a1 && c->x53c == this) fn_800440ec(c, c->x554, 1);
    }
};

extern "C" void fn_800337f8(Act *self) {
    if (!self->x6c && self->x20->x24c.x0.a1) {
        Activities_StartAnimImpactEffect(&self->x20->x24c, self->x64, self->x68, self->x54);
        self->x6c = 1;
        return;
    }
    if (self->x20->x24c.x0.a2 || self->x20->x24c.x0.a1) self->kill();
}

/* Formation_setup @ 801efe60  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by alydarus (AI-generated: Claude Opus 5.6)
   AI-generated. Clean rewrite of the catalogued source (no 36 padding virtuals). Resets an orbit: stores
   the armed flag, span = min(reach_b, reach_a) - radius, then by mode: 0 puts the offset at (0, 0, span)
   rotated by the heading (cos/sin), sets the step count to 2*pi*span / (2*radius + 0.1) and clears the
   counters and the file_step; 1 and 2 disarm and rebuild through Formation_setup_rows with radius or 1.5 * radius.
   With aim mode 2 the heading becomes fn_802d1ea0 of the focus position (slot +0x98) minus the orbit's x/z.
   - The focus is an entity: slot +0x98 of the interface 80316cf0 (include/entity_iface_803145bc.h, as in PR #103), as in 801e441c.
   - offset.x is read back after the stores (801efef0) and kept across the calls; the two counters are
     one chained assignment (x74 stored first, 801eff6c).
   - .sdata2 (checked by hand): 0.0f r2-0x484c, 6.2831855f r2-0x4848, 0.1f r2-0x4844, 2.0f r2-0x4840,
     1.5f r2-0x483c.
   801d0308..0314 passes the entity from 8006a218 to 801efdb8, which stores it at +0x34. 801effc8..e8 reads x/z through +0x98. */
/* Names: the formation as in 801efe60 (formation_area.h). */
#include "match/ctx.h"
#include "include/entity_iface_803145bc.h"

struct V { f32 x, y, z; };
struct Vec4 { f32 x, y, z, w; };
struct Orbit {
    char p0[0x18];
    f32 x, pad1c, z;
    char p24[0x28 - 0x24];
    f32 reach_a, reach_b;
    f32 heading;
    EntityInterface *focus;
    u8 armed;
    char p39[0x3c - 0x39];
    Vec4 offset, file_step, rank_step;
    int steps, ranks, per_rank;
    f32 span;
    f32 radius;
    int aim_mode;
    int mode;
};

extern "C" {
double cos(double);
double sin(double);
double atan2(double, double);
void Formation_setup_rows(Orbit *o, f32 r);
void Formation_setup(Orbit *o, u8 armed);
}

void Formation_setup(Orbit *o, u8 armed)
{
    o->armed = armed;
    o->span = (o->reach_b < o->reach_a ? o->reach_b : o->reach_a) - o->radius;
    switch (o->mode) {
    case 0: {
        f32 x0, ang, c, s;
        f32 d = o->span;
        o->offset.x = 0.0f;
        o->offset.y = 0.0f;
        o->offset.z = d;
        ang = o->heading;
        x0 = o->offset.x;
        c = cos(ang);
        s = sin(ang);
        o->offset.x = o->offset.x * c + o->offset.z * s;
        o->offset.z = x0 * -s + o->offset.z * c;
        o->steps = 6.2831855f * o->span / (2.0f * o->radius + 0.1f);
        o->ranks = o->per_rank = 0;
        o->file_step.x = 0.0f;
        o->file_step.y = 0.0f;
        o->file_step.z = 0.0f;
        break;
    }
    case 1:
        o->armed = 0;
        Formation_setup_rows(o, o->radius);
        break;
    case 2:
        o->armed = 0;
        Formation_setup_rows(o, 1.5f * o->radius);
        break;
    case 3:
        break;
    }
    switch (o->aim_mode) {
    case 2: {
        V *p = o->focus->GetPosition();
        o->heading = atan2(p->x - o->x, p->z - o->z);
        break;
    }
    }
}

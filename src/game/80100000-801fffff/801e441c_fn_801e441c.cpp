/* fn_801e441c @ 801e441c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6)
   AI-generated. Clean rewrite of the catalogued target pick (no 36 padding virtuals). Walks the entity
   manager at 8035b330 (first / get / next: 8006aeb4, 8006aefc, 8006aed8) and keeps the pickup of kind 1..3
   or 7..9 whose age (+0x50, unsigned) reaches the minimum and whose position is nearest to the leader;
   the minimum is 0.75 * (r13-0x8000) when the leader's wave counters +0x18/+0x1a are equal, else 0.1 *
   (r13-0x8000), converted to unsigned (__cvt_fp2unsigned, 802c3318). Stores the pick at +0xc0 (or 0 and a
   0.5 s delay at +0xac) and returns it.
   - The position comes from slot +0x98 of the entity interface 80316cf0 (include/entity_iface_803145bc.h,
     the pickup override 8017d97c returns this + 0x1c).
   - Locals declared as the DOL colours them: the iterator before the pick (801e4494, r27 below r31).
   - The squared distance is a V method with the differences taken y, z, x: the DOL keeps dx in f1 and
     dz in f2 (801e4514, 801e451c); computed in the caller, or x, y, z, they land in f3/f1 or f5/f1.
   - .sdata2 (checked by hand): 1e30f r2-0x4a68, 0.75f r2-0x4a64, 0.1f r2-0x4ab0, 0.5f r2-0x4a9c.
   80177f3c installs the entity base and 80177f74 the pickup vtable 8032e05c. 8017af88 and 8017afdc tag integer handles; 8017b100 resolves the two tags. */
/* Names: the power state as in power_state.h. */
#include "match/ctx.h"
#include "include/entity_iface_803145bc.h"

struct V {
    f32 x, y, z, w;
    f32 dist2(const V *p) const
    {
        f32 dy = y - p->y;
        f32 dz = z - p->z;
        f32 dx = x - p->x;
        return dx * dx + dy * dy + dz * dz;
    }
};
struct Pickup : Class_v80316cf0 {
    char p14[0x18 - 0x14];
    int kind;
    V position;
    char p2c[0x50 - 0x2c];
    u32 age;
};
struct Wave { char p0[0x18]; s16 max_power, power; };
struct Leader { char p0[0x14]; V pos; char p24[0xc0 - 0x24]; Wave *wave; };
struct Aim {
    char p0[0x2c];
    Leader *leader;
    char p30[0xac - 0x30];
    f32 delay;
    char pb0[0xc0 - 0xb0];
    Pickup *target;
};
struct EntityManager;

extern "C" {
extern EntityManager D_8035b330;
extern f32 sda_m8000;
u32 EntityManager_first_pickup(EntityManager *m);
u32 EntityManager_next_pickup(EntityManager *m, u32 it);
Pickup *EntityManager_get_pickup(EntityManager *m, u32 it);
Pickup *fn_801e441c(Aim *a);
}

Pickup *fn_801e441c(Aim *a)
{
    Wave *w = a->leader->wave;
    f32 best = 1e30f;
    u32 it;
    Pickup *found = 0;
    u32 min_age;
    if (w->power == w->max_power) {
        min_age = (u32)(0.75f * sda_m8000);
    } else {
        min_age = (u32)(0.1f * sda_m8000);
    }
    for (it = EntityManager_first_pickup(&D_8035b330); it != 0; it = EntityManager_next_pickup(&D_8035b330, it)) {
        Pickup *u = EntityManager_get_pickup(&D_8035b330, it);
        int k = u->kind;
        if ((k >= 7 && k <= 9) || (k >= 1 && k <= 3)) {
            if (u->age >= min_age) {
                V *p = u->vf098();
                Leader *l = a->leader;
                f32 d = l->pos.dist2(p);
                if (d < best) {
                    best = d;
                    found = u;
                }
            }
        }
    }
    if (found) {
        a->target = found;
    } else {
        a->target = 0;
        a->delay = 0.5f;
    }
    return a->target;
}

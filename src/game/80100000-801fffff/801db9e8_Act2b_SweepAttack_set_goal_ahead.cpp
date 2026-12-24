/* Act2b_SweepAttack_set_goal_ahead @ 801db9e8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (no optimization_level / opt_propagation / opt_lifetimes
   pragmas, no extern .sdata2 variable). Places the owner's target point dist ahead along its aim: Xbox 0x72e40
   builds V4 v(0, 0, dist) (0x1ad190), v.rot_y(yaw) in place (0x1ada20), v += owner pos (0x1ad260) and copies v to
   the target (0x1ad6f0), then sets the flags.
   - rot_y is the Xbox V4 method written inline (x' = x*c + z*s, z' = -x*s + z*c; 802d17a8 / 802d1d10 are cos / sin
     in the catalogue), the same body as in 80139ef0. The local V4 keeps its 0.0 y in f30 across the calls
     (801dba78); the target's w is the unset w of v (stfs f29, 801dbaf4).
   - Grey, switch: dist is 6 and 5 for stances 0..3. The DOL loads 5.0 in four separate case bodies
     (801dba58..70); grouped labels give one load. The Xbox jump table sends the four to one target.
   - .sdata2 (checked by hand): 6.0f r2-0x4b8c, 5.0f r2-0x4b88, 0.0f r2-0x4bb8. */
/* ORIGINAL READS UNSET VALUE: f29 at 801dbaf4: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"

#include "include/aim_pose.h"
#define SHARED_OWN_V4
#include "include/shared/character.h"

struct O { ActivityData base; char p10[0x18 - 0x10]; int timer; char p1c[0x3a - 0x1c]; Bits mode; };

extern "C" void Act2b_SweepAttack_set_goal_ahead(O *o)
{
    f32 dist = 6.0f;
    switch (o->base.owner->weapon_kind) {
    case 0:
        dist = 5.0f;
        break;
    case 1:
        dist = 5.0f;
        break;
    case 2:
        dist = 5.0f;
        break;
    case 3:
        dist = 5.0f;
        break;
    }
    V4 v(0.0f, 0.0f, dist);
    Character *e = o->base.owner;
    f32 ang;
    if (((Aim *)e->progress)->on.b0)
        ang = ((Aim *)e->progress)->yaw;
    else
        ang = e->yaw;
    v.rot_y(ang);
    e = o->base.owner;
    v += e->pos;
    (*(V4 *)&e->steer) = v;
    e->flags308.b2 = 1;
    o->mode.b1 = 1;
    o->timer = 0;
    o->mode.b4 = 0;
    o->mode.b0 = 1;
    o->mode.b3 = 0;
    o->mode.b2 = 1;
}

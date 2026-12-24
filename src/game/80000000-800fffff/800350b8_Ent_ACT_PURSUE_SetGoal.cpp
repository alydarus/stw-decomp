/* Ent_ACT_PURSUE_SetGoal @ 800350b8  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Copies four floats into +0x74..+0x80, stores the halfword parameter (sign-extended) at +0x70 and sets +0x95.
 * Written from the binary (no twin with this shape).
 * GC callers 80034fac and 8003509c merge at 800350a0 and use the flag byte; the four floats come from the address in r4.
 */
/* Class: 80034f30, called by the think of entity type 42 (ET_ACT_PURSUE, vtable 80312d18), passes its object.
   Field names as in that think, 800350ec: it hands goal and goal_region to 80089b18 when replan is set. */
#include "match/ctx.h"

extern "C" {

typedef struct {
    f32 x, y, z, w;
} V4;
typedef struct {
    char p0[0x70];
    int goal_region;
    V4 goal;
    char p84[0x95 - 0x84];
    u8 replan;
} Ent_ACT_PURSUE;
void Ent_ACT_PURSUE_SetGoal(Ent_ACT_PURSUE *o, const V4 *v, s16 region) {
    o->goal.x = v->x;
    o->goal.y = v->y;
    o->goal.z = v->z;
    o->goal.w = v->w;
    o->goal_region = region;
    o->replan = 1;
}
}

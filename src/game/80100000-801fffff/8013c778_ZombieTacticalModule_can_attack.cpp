/* 8013c778 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ZombieTacticalModule_can_attack; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* GC 8012f6c8 tests the ready bit at Character.activity +0 (mask 0x08). Character.state30c and Health.flags42
   follow character_generated.h and health_generated.h. GC 8013c780 reads target flags before the null test at 8013c7cc. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
/* functions of this file on the shared Character */
struct CharacterFns : Character {
    bool Ready() const { return health.flags42.b1 && health.flags42.b2; }
};
struct Steering { /* steering_helper.h: +0x7c is set by 80135100 */
    char p0[0x7c];
    f32 goal_dist_sq;
};
/* the module of 8013c19c */
struct Module_8013c19c {
    char p0[0x2c];
    Character *owner;
    char p30[4];
    Steering *steering;
    char p38[4];
    Character *target;
};
extern "C" bool ZombieTacticalModule_can_attack(Module_8013c19c *m) {
    if (!((const CharacterFns *)m->target)->Ready() || m->owner->state30c.b0) return false;
    if (!m->owner->activity.data.flags.half.f4) return false;
    if (!m->target || m->steering->goal_dist_sq > 9.0f) return true;
    return false;
}

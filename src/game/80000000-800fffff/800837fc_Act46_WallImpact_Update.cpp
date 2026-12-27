/* Act46_WallImpact_Update @ 800837fc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * GC 80083818 reads yaw through the loaded owner; 80083908 reads it for the setter comparison. Xbox 0x6e319, 0x6e372 and 0x6e39f read the angle for difference, addition and change detection.
 * The two angle reductions use the shared wrap. GC 80082684 reads Character+0x224; Character instances have the 0xea0 stride in 8005b298.
 */
#include "match/ctx.h"
#include "include/game/inl_shared.h"
#include "include/shared/character.h"
typedef struct O { ActivityData base; char p10[0x2c - 0x10]; f32 at02c; } O;
extern "C" void Update__14Act39_FallLoopFv(O *o);
static inline f32 cur_of(const Character *t) { return t->yaw; }
extern "C" void Update__16Act46_WallImpactFv(O *o) {
    Character *t = o->base.owner;
    f32 d = wrap(o->at02c - cur_of(t), 6.2831855f);
    if (d < -0.125f) d = -0.125f;
    else if (d > 0.125f) d = 0.125f;
    d = wrap(d + cur_of(t), 6.2831855f);
    if (t->yaw != d) t->yaw_changed = 1;
    t->yaw = d;
    Update__14Act39_FallLoopFv(o);
}

/* Act46_WallImpact_Update @ 800837fc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * GC 80083818 reads yaw through the loaded owner; 80083908 reads it for the setter comparison. Xbox 0x6e319, 0x6e372 and 0x6e39f read the angle for difference, addition and change detection.
 * The two angle reductions use the shared wrap. GC 80082684 reads Character+0x224; Character instances have the 0xea0 stride in 8005b298.
 */
#include "match/ctx.h"
#include "include/game/inl_shared.h"
typedef struct T { char p0[0x50]; f32 at050; char p54[0x1c4 - 0x54]; u8 at1c4; char p1c5[0xea0 - 0x1c5]; } T;
typedef struct O { char p0[4]; T *t; char p8[0x2c - 8]; f32 at02c; } O;
extern "C" void Act39_FallLoop_Update(O *o);
static inline f32 cur_of(const T *t) { return t->at050; }
extern "C" void Act46_WallImpact_Update(O *o) {
    T *t = o->t;
    f32 d = wrap(o->at02c - cur_of(t), 6.2831855f);
    if (d < -0.125f) d = -0.125f;
    else if (d > 0.125f) d = 0.125f;
    d = wrap(d + cur_of(t), 6.2831855f);
    if (t->at050 != d) t->at1c4 = 1;
    t->at050 = d;
    Act39_FallLoop_Update(o);
}

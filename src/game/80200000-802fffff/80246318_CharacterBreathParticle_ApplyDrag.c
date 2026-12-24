/* CharacterBreathParticle_ApplyDrag @ 80246318  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80246318 {
    f32 x0;
    f32 x4;
    f32 x8;
    char pc[0x4];
    f32 drag;
} S80246318;
void CharacterBreathParticle_ApplyDrag(S80246318 *arg0) {
    arg0->x0 = (f32) (arg0->x0 * arg0->drag);
    arg0->x4 = (f32) (arg0->x4 * arg0->drag);
    arg0->x8 = (f32) (arg0->x8 * arg0->drag);
}

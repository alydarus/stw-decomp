/* Ent_BALLISTA3_TurnPitchDown @ 801918e4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800389f8 selects these inputs by yaw/pitch error. 801900dc consumes and clears them, 80190204 rotates X by pitch and Y by yaw. */
#include "match/ctx.h"

typedef struct {
    u8 pad[0x10c];
    f32 pitch, yaw;
    u8 pad114[8];
    s32 pitchDirection, yawDirection;
    u8 pitchInput, yawInput;
} Ballista3;

s32 Ent_BALLISTA3_TurnPitchDown(Ballista3 *ballista) {
    if (ballista->pitchDirection > -50 && ballista->pitch > -0.392699093f) {
        ballista->pitchDirection--;
    }
    ballista->pitchInput = 1;
    return 1;
}

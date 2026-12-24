/* Ent_DESTRUCTABLE_UpdateAimPulse @ 8022af2c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8022af2c {
    char p0[0x8c];
    s32 x8c;
} S8022af2c;
M2C_UNK PulseColour_Update(s32);

void Ent_DESTRUCTABLE_UpdateAimPulse(S8022af2c *arg0) {
    PulseColour_Update(arg0->x8c);
}

/* Ent_BALLISTA3_Think @ 8018fe34  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Ent_BALLISTA3_TurnToInput(s32);
M2C_UNK Ent_BALLISTA3_UpdateAimPoints(s32);
M2C_UNK Ent_BALLISTA3_UpdateTimers(s32);
M2C_UNK Ent_BALLISTA3_UpdateAmmoDisplay(s32);

void Ent_BALLISTA3_Think(s32 arg0) {
    Ent_BALLISTA3_TurnToInput(arg0);
    Ent_BALLISTA3_UpdateAimPoints(arg0);
    Ent_BALLISTA3_UpdateTimers(arg0);
    Ent_BALLISTA3_UpdateAmmoDisplay(arg0);
}

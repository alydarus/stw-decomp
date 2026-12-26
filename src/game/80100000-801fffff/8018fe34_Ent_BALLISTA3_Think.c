/* Ent_BALLISTA3_Think @ 8018fe34  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Ent_BALLISTA3_TurnToInput(void *);
M2C_UNK Ent_BALLISTA3_UpdateAimPoints(void *);
M2C_UNK Ent_BALLISTA3_UpdateTimers(void *);
M2C_UNK Ent_BALLISTA3_UpdateAmmoDisplay(void *);

void Think__13Ent_BALLISTA3Fv(void *arg0) {
    Ent_BALLISTA3_TurnToInput(arg0);
    Ent_BALLISTA3_UpdateAimPoints(arg0);
    Ent_BALLISTA3_UpdateTimers(arg0);
    Ent_BALLISTA3_UpdateAmmoDisplay(arg0);
}

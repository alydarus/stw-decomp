/* Ent_CHEST_TakeDamage @ 8022947c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char sda13_m7c58;
extern char *sda13_m69c0;

s32 Ent_CHEST_SetState(void *, void *);
M2C_UNK EffectsManager_StartWoodBreak(void *, char *);

void Ent_CHEST_TakeDamage(char *arg0) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0x34) != 0U) {
        M2C_FIELD(arg0, u32 *, 0x34) = 0U;
        Ent_CHEST_SetState(arg0, (&sda13_m7c58));
        EffectsManager_StartWoodBreak(sda13_m69c0, arg0 + 0x98);
    }
}

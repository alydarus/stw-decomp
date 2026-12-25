/* Sound_UnloadBank @ 80188858  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Reached only from EffectC_Start (801567f0), whose number SoundScript_OnLevelRecord takes from operation 46 of the sound
 * scripts, "unload this bank" (_CHECKPOINT_(wander) of level05 unloads the banks that grainstores_gameplay loads with 45). */
#include "match/ctx.h"
extern u8 sda13_m6cbd;
M2C_UNK LgSnd_UnloadBank();

void Sound_UnloadBank(u8 bank) {
    if ((u8) sda13_m6cbd != 0) {
        LgSnd_UnloadBank();
    }
}

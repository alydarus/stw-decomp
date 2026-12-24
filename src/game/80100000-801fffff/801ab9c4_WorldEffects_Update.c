/* WorldEffects_Update @ 801ab9c4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK ExplosionRings_Update(void *, s32, f32);
M2C_UNK WorldFires_Update(void *, int, f32);
void HighlightMarkers_Update(void *, s32, f32);
M2C_UNK MagicDusts_Update(void *, s32, f32);
void ShrineEffects_Update(void *, s32, f32);
M2C_UNK WorldSparks_Update(void *, s32, f32);
M2C_UNK ZombiesRising_Update(void *, s32, f32);
void BloodPools_Update(void *, s32, f32);
void Steams_Update(void *, s32, f32);
void PriestessSteams_Update(void *, s32, f32);

void WorldEffects_Update(char *arg0, s32 arg1, f32 farg0) {
    WorldFires_Update(arg0, arg1, farg0);
    ZombiesRising_Update(arg0 + 0x20, arg1, farg0);
    BloodPools_Update(arg0 + 0x10, arg1, farg0);
    ExplosionRings_Update(arg0 + 0x30, arg1, farg0);
    MagicDusts_Update(arg0 + 0x40, arg1, farg0);
    HighlightMarkers_Update(arg0 + 0x50, arg1, farg0);
    ShrineEffects_Update(arg0 + 0x60, arg1, farg0);
    WorldSparks_Update(arg0 + 0x70, arg1, farg0);
    Steams_Update(arg0 + 0x80, arg1, farg0);
    PriestessSteams_Update(arg0 + 0x90, arg1, farg0);
}

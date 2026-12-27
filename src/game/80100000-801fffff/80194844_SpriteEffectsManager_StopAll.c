/* SpriteEffectsManager_StopAll @ 80194844  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (call-list macro removed); twin of SpriteEffectsManager_QueueSprites over the
   same 28 subsystem pointers at +0x1f50 (same visiting order: 0..7, 18, 19, 8..17, 20..27), each handed to its
   second handler, then SpriteEffectsManager_RemoveDebugTexts(w) and the float at +0x0 is reset to 0.0f (.sdata2 checked). */
#include "match/ctx.h"
#include "include/shared/limits.h"

typedef struct SpriteEffectsManager {
    f32 x0;
    char p4[SPRITE_EFFECTS_AT(0x1f50) - 4];
    void *sys[28];
} SpriteEffectsManager;

void SampledEffectPool_StopAll(void *s);
void FreeAll__10SpritePoolFv(void *s);
void PowerdustPool_StopAll(void *s);
void MagicDustPool_StopAll(void *s);
void DeathfogPool_StopAll(void *s);
void PickupPool_StopAll(void *s);
void TorchEffects_Reset(void *s);
void ImpactPool_StopAll(void *s);
void GassedPool_StopAll(void *s);
void VaporisedPool_StopAll(void *s);
void FireEffects_stop_all(void *s);
void FireballPool_StopAll(void *s);
void PriestessBallPool_StopAll(void *s);
void PriestessSteamPool_StopAll(void *s);
void stop_all__18FlamethrowerEffectFv(void *s);
void LadonEffects_Reset(void *s);
void BloodgushEffect_stop_all(void *s);
void DirtPlumePool_StopAll(void *s);
void SparkEffects_stop_all(void *s);
void FlashPool_StopAll(void *s);
void ShrinePool_StopAll(void *s);
void StopAll__19CharacterBreathPoolFv(void *s);
void StopAll__17MinataurSnortPoolFv(void *s);
void BangPool_StopAll(void *s);
void AresFirePool_StopAll(void *s);
void CharacterFirePool_StopAll(void *s);
void StopAll__13HydrafirePoolFv(void *s);
void LadonDecayPool_StopAll(void *s);
void SpriteEffectsManager_RemoveDebugTexts(SpriteEffectsManager *w);

void SpriteEffectsManager_StopAll(SpriteEffectsManager *w)
{
    if (w->sys[0]) {
        SampledEffectPool_StopAll(w->sys[0]);
    }
    if (w->sys[1]) {
        FreeAll__10SpritePoolFv(w->sys[1]);
    }
    if (w->sys[2]) {
        PowerdustPool_StopAll(w->sys[2]);
    }
    if (w->sys[3]) {
        MagicDustPool_StopAll(w->sys[3]);
    }
    if (w->sys[4]) {
        DeathfogPool_StopAll(w->sys[4]);
    }
    if (w->sys[5]) {
        PickupPool_StopAll(w->sys[5]);
    }
    if (w->sys[6]) {
        TorchEffects_Reset(w->sys[6]);
    }
    if (w->sys[7]) {
        ImpactPool_StopAll(w->sys[7]);
    }
    if (w->sys[18]) {
        SparkEffects_stop_all(w->sys[18]);
    }
    if (w->sys[19]) {
        FlashPool_StopAll(w->sys[19]);
    }
    if (w->sys[8]) {
        GassedPool_StopAll(w->sys[8]);
    }
    if (w->sys[9]) {
        VaporisedPool_StopAll(w->sys[9]);
    }
    if (w->sys[10]) {
        FireEffects_stop_all(w->sys[10]);
    }
    if (w->sys[11]) {
        FireballPool_StopAll(w->sys[11]);
    }
    if (w->sys[12]) {
        PriestessBallPool_StopAll(w->sys[12]);
    }
    if (w->sys[13]) {
        PriestessSteamPool_StopAll(w->sys[13]);
    }
    if (w->sys[14]) {
        stop_all__18FlamethrowerEffectFv(w->sys[14]);
    }
    if (w->sys[15]) {
        LadonEffects_Reset(w->sys[15]);
    }
    if (w->sys[16]) {
        BloodgushEffect_stop_all(w->sys[16]);
    }
    if (w->sys[17]) {
        DirtPlumePool_StopAll(w->sys[17]);
    }
    if (w->sys[20]) {
        ShrinePool_StopAll(w->sys[20]);
    }
    if (w->sys[21]) {
        StopAll__19CharacterBreathPoolFv(w->sys[21]);
    }
    if (w->sys[22]) {
        StopAll__17MinataurSnortPoolFv(w->sys[22]);
    }
    if (w->sys[23]) {
        BangPool_StopAll(w->sys[23]);
    }
    if (w->sys[24]) {
        AresFirePool_StopAll(w->sys[24]);
    }
    if (w->sys[25]) {
        CharacterFirePool_StopAll(w->sys[25]);
    }
    if (w->sys[26]) {
        StopAll__13HydrafirePoolFv(w->sys[26]);
    }
    if (w->sys[27]) {
        LadonDecayPool_StopAll(w->sys[27]);
    }
    SpriteEffectsManager_RemoveDebugTexts(w);
    w->x0 = 0.0f;
}

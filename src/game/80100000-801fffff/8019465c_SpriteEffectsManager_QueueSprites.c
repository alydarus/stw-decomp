/* SpriteEffectsManager_QueueSprites @ 8019465c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (call-list macro removed). Walks the 28 subsystem
   pointers at +0x1f50..+0x1fbc of the world object and hands each non-null one to its own handler. The DOL
   visits slots 18 and 19 (+0x1f98, +0x1f9c) right after slot 7, then 8..17 and 20..27; that order is kept. */
#include "match/ctx.h"
#include "include/shared/limits.h"

typedef struct SpriteEffectsManager {
    char p0[SPRITE_EFFECTS_AT(0x1f50)];
    void *sys[28];
} SpriteEffectsManager;

void SampledEffectPool_QueueSprites(void *s);
void DustEffects_QueueSprites(void *s);
void PowerdustPool_QueueSprites(void *s);
void MagicDustPool_QueueSprites(void *s);
void DeathfogPool_QueueSprites(void *s);
void PickupPool_QueueSprites(void *s);
void TorchEffects_QueueSprites(void *s);
void ImpactPool_QueueSprites(void *s);
void GassedPool_QueueSprites(void *s);
void VaporisedPool_QueueSprites(void *s);
void FireEffects_queue_sprites(void *s);
void FireballPool_QueueSprites(void *s);
void PriestessBallPool_QueueSprites(void *s);
void PriestessSteamPool_QueueSprites(void *s);
void FlamethrowerEffect_queue_sprites(void *s);
void UpdateAll__8TrackSetFv(void *s);
void BloodgushEffect_queue_sprites(void *s);
void DirtPlumePool_QueueSprites(void *s);
void SparkEffects_queue_sprites(void *s);
void FlashPool_QueueSprites(void *s);
void ShrinePool_QueueSprites(void *s);
void QueueSprites__19CharacterBreathPoolFv(void *s);
void QueueSprites__17MinataurSnortPoolFv(void *s);
void BangPool_QueueSprites(void *s);
void AresFirePool_QueueSprites(void *s);
void CharacterFirePool_QueueSprites(void *s);
void QueueSprites__13HydrafirePoolFv(void *s);
void LadonDecayPool_QueueSprites(void *s);

void SpriteEffectsManager_QueueSprites(SpriteEffectsManager *w)
{
    if (w->sys[0]) {
        SampledEffectPool_QueueSprites(w->sys[0]);
    }
    if (w->sys[1]) {
        DustEffects_QueueSprites(w->sys[1]);
    }
    if (w->sys[2]) {
        PowerdustPool_QueueSprites(w->sys[2]);
    }
    if (w->sys[3]) {
        MagicDustPool_QueueSprites(w->sys[3]);
    }
    if (w->sys[4]) {
        DeathfogPool_QueueSprites(w->sys[4]);
    }
    if (w->sys[5]) {
        PickupPool_QueueSprites(w->sys[5]);
    }
    if (w->sys[6]) {
        TorchEffects_QueueSprites(w->sys[6]);
    }
    if (w->sys[7]) {
        ImpactPool_QueueSprites(w->sys[7]);
    }
    if (w->sys[18]) {
        SparkEffects_queue_sprites(w->sys[18]);
    }
    if (w->sys[19]) {
        FlashPool_QueueSprites(w->sys[19]);
    }
    if (w->sys[8]) {
        GassedPool_QueueSprites(w->sys[8]);
    }
    if (w->sys[9]) {
        VaporisedPool_QueueSprites(w->sys[9]);
    }
    if (w->sys[10]) {
        FireEffects_queue_sprites(w->sys[10]);
    }
    if (w->sys[11]) {
        FireballPool_QueueSprites(w->sys[11]);
    }
    if (w->sys[12]) {
        PriestessBallPool_QueueSprites(w->sys[12]);
    }
    if (w->sys[13]) {
        PriestessSteamPool_QueueSprites(w->sys[13]);
    }
    if (w->sys[14]) {
        FlamethrowerEffect_queue_sprites(w->sys[14]);
    }
    if (w->sys[15]) {
        UpdateAll__8TrackSetFv(w->sys[15]);
    }
    if (w->sys[16]) {
        BloodgushEffect_queue_sprites(w->sys[16]);
    }
    if (w->sys[17]) {
        DirtPlumePool_QueueSprites(w->sys[17]);
    }
    if (w->sys[20]) {
        ShrinePool_QueueSprites(w->sys[20]);
    }
    if (w->sys[21]) {
        QueueSprites__19CharacterBreathPoolFv(w->sys[21]);
    }
    if (w->sys[22]) {
        QueueSprites__17MinataurSnortPoolFv(w->sys[22]);
    }
    if (w->sys[23]) {
        BangPool_QueueSprites(w->sys[23]);
    }
    if (w->sys[24]) {
        AresFirePool_QueueSprites(w->sys[24]);
    }
    if (w->sys[25]) {
        CharacterFirePool_QueueSprites(w->sys[25]);
    }
    if (w->sys[26]) {
        QueueSprites__13HydrafirePoolFv(w->sys[26]);
    }
    if (w->sys[27]) {
        LadonDecayPool_QueueSprites(w->sys[27]);
    }
}

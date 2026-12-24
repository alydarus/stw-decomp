/* SpriteEffectsManager_QueueSprites @ 8019465c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (call-list macro removed). Walks the 28 subsystem
   pointers at +0x1f50..+0x1fbc of the world object and hands each non-null one to its own handler. The DOL
   visits slots 18 and 19 (+0x1f98, +0x1f9c) right after slot 7, then 8..17 and 20..27; that order is kept. */
#include "match/ctx.h"

typedef struct World {
    char p0[0x1f50];
    void *sys[28];
} World;

void SampledEffectPool_QueueSprites(void *s);
void fn_800b9b24(void *s);
void fn_80288cd8(void *s);
void fn_8022038c(void *s);
void fn_80208c88(void *s);
void PickupPool_QueueSprites(void *s);
void fn_800dd104(void *s);
void ImpactPool_QueueSprites(void *s);
void fn_80249a0c(void *s);
void fn_8027cba8(void *s);
void FireEffects_queue_sprites(void *s);
void FireballPool_QueueSprites(void *s);
void PriestessBallPool_QueueSprites(void *s);
void fn_802935a4(void *s);
void FlamethrowerEffect_queue_sprites(void *s);
void UpdateAll__8TrackSetFv(void *s);
void BloodgushEffect_queue_sprites(void *s);
void fn_802443a0(void *s);
void SparkEffects_queue_sprites(void *s);
void fn_8020eb34(void *s);
void fn_80225828(void *s);
void QueueSprites__19CharacterBreathPoolFv(void *s);
void QueueSprites__17MinataurSnortPoolFv(void *s);
void fn_8024c828(void *s);
void fn_80260f10(void *s);
void fn_802772b8(void *s);
void QueueSprites__13HydrafirePoolFv(void *s);
void fn_8027ddbc(void *s);

void SpriteEffectsManager_QueueSprites(World *w)
{
    if (w->sys[0]) {
        SampledEffectPool_QueueSprites(w->sys[0]);
    }
    if (w->sys[1]) {
        fn_800b9b24(w->sys[1]);
    }
    if (w->sys[2]) {
        fn_80288cd8(w->sys[2]);
    }
    if (w->sys[3]) {
        fn_8022038c(w->sys[3]);
    }
    if (w->sys[4]) {
        fn_80208c88(w->sys[4]);
    }
    if (w->sys[5]) {
        PickupPool_QueueSprites(w->sys[5]);
    }
    if (w->sys[6]) {
        fn_800dd104(w->sys[6]);
    }
    if (w->sys[7]) {
        ImpactPool_QueueSprites(w->sys[7]);
    }
    if (w->sys[18]) {
        SparkEffects_queue_sprites(w->sys[18]);
    }
    if (w->sys[19]) {
        fn_8020eb34(w->sys[19]);
    }
    if (w->sys[8]) {
        fn_80249a0c(w->sys[8]);
    }
    if (w->sys[9]) {
        fn_8027cba8(w->sys[9]);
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
        fn_802935a4(w->sys[13]);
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
        fn_802443a0(w->sys[17]);
    }
    if (w->sys[20]) {
        fn_80225828(w->sys[20]);
    }
    if (w->sys[21]) {
        QueueSprites__19CharacterBreathPoolFv(w->sys[21]);
    }
    if (w->sys[22]) {
        QueueSprites__17MinataurSnortPoolFv(w->sys[22]);
    }
    if (w->sys[23]) {
        fn_8024c828(w->sys[23]);
    }
    if (w->sys[24]) {
        fn_80260f10(w->sys[24]);
    }
    if (w->sys[25]) {
        fn_802772b8(w->sys[25]);
    }
    if (w->sys[26]) {
        QueueSprites__13HydrafirePoolFv(w->sys[26]);
    }
    if (w->sys[27]) {
        fn_8027ddbc(w->sys[27]);
    }
}

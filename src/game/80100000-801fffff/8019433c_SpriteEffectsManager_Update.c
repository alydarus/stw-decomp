/* 8019433c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteEffectsManager_Update */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef float f32;
/* Names of the pools: SpriteEffectsManager_Init 80192a3c */
typedef struct O {
    f32 frame;        /* part of a 1/60 s frame that has passed */
    char p4[SPRITE_EFFECTS_AT(0x1f50) - 4];
    void *sample;
    void *dust;
    void *powerdust;
    void *magicDust;
    void *deathfog;
    void *pickup;
    void *torch;
    void *impact;
    void *gassed;
    void *vaporised;
    void *fire;
    void *fireball;
    void *priestessBall;
    void *priestessSteam;
    void *flamethrower;
    void *ladon;
    void *bloodgush;
    void *dirtPlume;
    void *sparks;
    void *flash;
    void *shrine;
    void *characterBreath;
    void *minataurSnort;
    void *bang;
    void *aresFire;
    void *characterFire;
    void *hydrafire;
    void *ladonDecay;
} O;
extern struct { f32 t, dt; char pad[0x10]; } D_80360434;
extern f32 sda_m7528;
extern void SpriteEffectsManager_UpdateDebugTexts(O *);
extern void SampledEffectPool_Update(void *, u8, f32);
extern void DustEffects_Update(void *, u8, f32);
extern void PowerdustPool_Update(void *, u8, f32);
extern void MagicDustPool_Update(void *, u8, f32);
extern void DeathfogPool_Update(void *, f32);
extern void Update__10PickupPoolFi(void *, u8);
extern void TorchEffects_Update(void *, u8);
extern void ImpactPool_Update(void *, u8, f32);
extern void SparkEffects_update(void *, u8, f32);
extern void FlashPool_Update(void *, u8);
extern void GassedPool_Update(void *, u8, f32);
extern void VaporisedPool_Update(void *, u8, f32);
extern void FireEffects_update(void *, u8, f32);
extern void FireballPool_Update(void *, u8);
extern void PriestessBallPool_Update(void *, u8);
extern void PriestessSteamPool_Update(void *, u8, f32);
extern void FlamethrowerEffect_update(void *, u8, f32);
extern void LadonEffects_Update(void *, u8, f32);
extern void BloodgushEffect_update(void *, u8, f32);
extern void DirtPlumePool_Update(void *, u8, f32);
extern void ShrinePool_Update(void *, u8);
extern void CharacterBreathPool_Update(void *, u8, f32);
extern void MinataurSnortPool_Update(void *, u8, f32);
extern void BangPool_Update(void *, u8, f32);
extern void AresFirePool_Update(void *, u8, f32);
extern void CharacterFirePool_Update(void *, u8, f32);
extern void HydrafirePool_Update(void *, u8, f32);
extern void LadonDecayPool_Update(void *, u8, f32);
void Update__20SpriteEffectsManagerFUc(O *o, u8 paused) {
    SpriteEffectsManager_UpdateDebugTexts(o);
    if (!paused) {
        u8 tick = 0;
        f32 dt = D_80360434.dt;
        f32 s = dt / sda_m7528;
        o->frame += s;
        if (o->frame >= 1.0f) {
            o->frame -= 1.0f;
            tick = 1;
        }
        if (o->sample) SampledEffectPool_Update(o->sample, tick, s);
        if (o->dust) DustEffects_Update(o->dust, tick, dt);
        if (o->powerdust) PowerdustPool_Update(o->powerdust, tick, dt);
        if (o->magicDust) MagicDustPool_Update(o->magicDust, tick, dt);
        if (o->deathfog) DeathfogPool_Update(o->deathfog, dt);
        if (o->pickup) Update__10PickupPoolFi(o->pickup, tick);
        if (o->torch) TorchEffects_Update(o->torch, tick);
        if (o->impact) ImpactPool_Update(o->impact, tick, dt);
        if (o->sparks) SparkEffects_update(o->sparks, tick, dt);
        if (o->flash) FlashPool_Update(o->flash, tick);
        if (o->gassed) GassedPool_Update(o->gassed, tick, dt);
        if (o->vaporised) VaporisedPool_Update(o->vaporised, tick, dt);
        if (o->fire) FireEffects_update(o->fire, tick, dt);
        if (o->fireball) FireballPool_Update(o->fireball, tick);
        if (o->priestessBall) PriestessBallPool_Update(o->priestessBall, tick);
        if (o->priestessSteam) PriestessSteamPool_Update(o->priestessSteam, tick, dt);
        if (o->flamethrower) FlamethrowerEffect_update(o->flamethrower, tick, dt);
        if (o->ladon) LadonEffects_Update(o->ladon, tick, s);
        if (o->bloodgush) BloodgushEffect_update(o->bloodgush, tick, dt);
        if (o->dirtPlume) DirtPlumePool_Update(o->dirtPlume, tick, dt);
        if (o->shrine) ShrinePool_Update(o->shrine, tick);
        if (o->characterBreath) CharacterBreathPool_Update(o->characterBreath, tick, dt);
        if (o->minataurSnort) MinataurSnortPool_Update(o->minataurSnort, tick, dt);
        if (o->bang) BangPool_Update(o->bang, tick, dt);
        if (o->aresFire) AresFirePool_Update(o->aresFire, tick, dt);
        if (o->characterFire) CharacterFirePool_Update(o->characterFire, tick, dt);
        if (o->hydrafire) HydrafirePool_Update(o->hydrafire, tick, s);
        if (o->ladonDecay) LadonDecayPool_Update(o->ladonDecay, tick, s);
    }
}

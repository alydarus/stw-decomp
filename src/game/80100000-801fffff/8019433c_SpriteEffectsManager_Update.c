/* 8019433c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteEffectsManager_Update */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef float f32;
typedef struct O {
    f32 x0;
    char p4[0x1f50 - 4];
    void *x1f50;
    void *x1f54;
    void *x1f58;
    void *x1f5c;
    void *x1f60;
    void *x1f64;
    void *x1f68;
    void *x1f6c;
    void *x1f70;
    void *x1f74;
    void *x1f78;
    void *x1f7c;
    void *x1f80;
    void *x1f84;
    void *x1f88;
    void *x1f8c;
    void *x1f90;
    void *x1f94;
    void *x1f98;
    void *x1f9c;
    void *x1fa0;
    void *x1fa4;
    void *x1fa8;
    void *x1fac;
    void *x1fb0;
    void *x1fb4;
    void *x1fb8;
    void *x1fbc;
} O;
extern struct { f32 t, dt; char pad[0x10]; } D_80360434;
extern f32 sda_m7528;
extern void SpriteEffectsManager_UpdateDebugTexts(O *);
extern void SampledEffectPool_Update(void *, u8, f32);
extern void DustEffects_Update(void *, u8, f32);
extern void fn_80288c1c(void *, u8, f32);
extern void fn_802202d8(void *, u8, f32);
extern void fn_80208bdc(void *, f32);
extern void Update__10PickupPoolFi(void *, u8);
extern void TorchEffects_Update(void *, u8);
extern void ImpactPool_Update(void *, u8, f32);
extern void SparkEffects_update(void *, u8, f32);
extern void fn_8020ea90(void *, u8);
extern void fn_80249d00(void *, u8, f32);
extern void fn_8027cad8(void *, u8, f32);
extern void FireEffects_update(void *, u8, f32);
extern void FireballPool_Update(void *, u8);
extern void PriestessBallPool_Update(void *, u8);
extern void fn_802934bc(void *, u8, f32);
extern void FlamethrowerEffect_update(void *, u8, f32);
extern void LadonEffects_Update(void *, u8, f32);
extern void BloodgushEffect_update(void *, u8, f32);
extern void fn_802442e4(void *, u8, f32);
extern void fn_8022577c(void *, u8);
extern void fn_80245800(void *, u8, f32);
extern void fn_80242930(void *, u8, f32);
extern void fn_8024c780(void *, u8, f32);
extern void fn_8026137c(void *, u8, f32);
extern void fn_802777c4(void *, u8, f32);
extern void fn_8027aab0(void *, u8, f32);
extern void fn_8027dcb0(void *, u8, f32);
void Update__20SpriteEffectsManagerFUc(O *o, u8 paused) {
    SpriteEffectsManager_UpdateDebugTexts(o);
    if (!paused) {
        u8 tick = 0;
        f32 dt = D_80360434.dt;
        f32 s = dt / sda_m7528;
        o->x0 += s;
        if (o->x0 >= 1.0f) {
            o->x0 -= 1.0f;
            tick = 1;
        }
        if (o->x1f50) SampledEffectPool_Update(o->x1f50, tick, s);
        if (o->x1f54) DustEffects_Update(o->x1f54, tick, dt);
        if (o->x1f58) fn_80288c1c(o->x1f58, tick, dt);
        if (o->x1f5c) fn_802202d8(o->x1f5c, tick, dt);
        if (o->x1f60) fn_80208bdc(o->x1f60, dt);
        if (o->x1f64) Update__10PickupPoolFi(o->x1f64, tick);
        if (o->x1f68) TorchEffects_Update(o->x1f68, tick);
        if (o->x1f6c) ImpactPool_Update(o->x1f6c, tick, dt);
        if (o->x1f98) SparkEffects_update(o->x1f98, tick, dt);
        if (o->x1f9c) fn_8020ea90(o->x1f9c, tick);
        if (o->x1f70) fn_80249d00(o->x1f70, tick, dt);
        if (o->x1f74) fn_8027cad8(o->x1f74, tick, dt);
        if (o->x1f78) FireEffects_update(o->x1f78, tick, dt);
        if (o->x1f7c) FireballPool_Update(o->x1f7c, tick);
        if (o->x1f80) PriestessBallPool_Update(o->x1f80, tick);
        if (o->x1f84) fn_802934bc(o->x1f84, tick, dt);
        if (o->x1f88) FlamethrowerEffect_update(o->x1f88, tick, dt);
        if (o->x1f8c) LadonEffects_Update(o->x1f8c, tick, s);
        if (o->x1f90) BloodgushEffect_update(o->x1f90, tick, dt);
        if (o->x1f94) fn_802442e4(o->x1f94, tick, dt);
        if (o->x1fa0) fn_8022577c(o->x1fa0, tick);
        if (o->x1fa4) fn_80245800(o->x1fa4, tick, dt);
        if (o->x1fa8) fn_80242930(o->x1fa8, tick, dt);
        if (o->x1fac) fn_8024c780(o->x1fac, tick, dt);
        if (o->x1fb0) fn_8026137c(o->x1fb0, tick, dt);
        if (o->x1fb4) fn_802777c4(o->x1fb4, tick, dt);
        if (o->x1fb8) fn_8027aab0(o->x1fb8, tick, s);
        if (o->x1fbc) fn_8027dcb0(o->x1fbc, tick, s);
    }
}

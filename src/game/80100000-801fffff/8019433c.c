/* 8019433c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8019433c; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* The pools have the names that 80193aec writes for the effect type each one is built for in 80192a3c (k of its switch;
   the debug overlay 8019ad50 prints the counts of each, some under the text of an older pool: vaporised as "Gassings",
   priestessBall as "Fireballs", hydrafire as "Flamethrowers", ladonDecay as "character fire"):
   0 sample, 1 dust, 2 powerdust, 3 magicDust, 4 deathfog, 5 pickup, 6 torch, 7 impact, 8 sparks, 9 flash,
   10 gassed, 11 vaporised, 12 fire, 14 fireball, 16 priestessBall, 17 priestessSteam, 19 flamethrower,
   20 ladon, 22 bloodgush, 24 dirtPlume, 25 shrine, 26 characterBreath, 27 minataurSnort, 28 bang, 29 aresFire,
   30 characterFire, 31 hydrafire, 32 ladonDecay. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef float f32;
typedef struct EffectTable {
    f32 x0;
    char p4[0x1f50 - 4];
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
} EffectTable;
extern struct { f32 t, dt; char pad[0x10]; } D_80360434;
extern f32 sda_m7528;
extern void fn_8019ad50(EffectTable *);
extern void fn_801a5040(void *, f32, u8);
extern void fn_800b9a3c(void *, f32, u8);
extern void fn_80288c1c(void *, f32, u8);
extern void fn_802202d8(void *, f32, u8);
extern void fn_80208bdc(void *, f32);
extern void fn_801a1d1c(void *, u8);
extern void fn_800dd04c(void *, u8);
extern void fn_8019d594(void *, f32, u8);
extern void fn_801fe414(void *, f32, u8);
extern void fn_8020ea90(void *, u8);
extern void fn_80249d00(void *, f32, u8);
extern void fn_8027cad8(void *, f32, u8);
extern void fn_801fae70(void *, f32, u8);
extern void fn_8019f81c(void *, u8);
extern void fn_801a38e0(void *, u8);
extern void fn_802934bc(void *, f32, u8);
extern void fn_801c281c(void *, f32, u8);
extern void fn_800e3ab4(void *, f32, u8);
extern void fn_801c05b4(void *, f32, u8);
extern void fn_802442e4(void *, f32, u8);
extern void fn_8022577c(void *, u8);
extern void fn_80245800(void *, f32, u8);
extern void fn_80242930(void *, f32, u8);
extern void fn_8024c780(void *, f32, u8);
extern void fn_8026137c(void *, f32, u8);
extern void fn_802777c4(void *, f32, u8);
extern void fn_8027aab0(void *, f32, u8);
extern void fn_8027dcb0(void *, f32, u8);
void fn_8019433c(EffectTable *o, u8 paused) {
    fn_8019ad50(o);
    if (!paused) {
        u8 tick = 0;
        f32 dt = D_80360434.dt;
        f32 s = dt / sda_m7528;
        o->x0 += s;
        if (o->x0 >= 1.0f) {
            o->x0 -= 1.0f;
            tick = 1;
        }
        if (o->sample) fn_801a5040(o->sample, s, tick);
        if (o->dust) fn_800b9a3c(o->dust, dt, tick);
        if (o->powerdust) fn_80288c1c(o->powerdust, dt, tick);
        if (o->magicDust) fn_802202d8(o->magicDust, dt, tick);
        if (o->deathfog) fn_80208bdc(o->deathfog, dt);
        if (o->pickup) fn_801a1d1c(o->pickup, tick);
        if (o->torch) fn_800dd04c(o->torch, tick);
        if (o->impact) fn_8019d594(o->impact, dt, tick);
        if (o->sparks) fn_801fe414(o->sparks, dt, tick);
        if (o->flash) fn_8020ea90(o->flash, tick);
        if (o->gassed) fn_80249d00(o->gassed, dt, tick);
        if (o->vaporised) fn_8027cad8(o->vaporised, dt, tick);
        if (o->fire) fn_801fae70(o->fire, dt, tick);
        if (o->fireball) fn_8019f81c(o->fireball, tick);
        if (o->priestessBall) fn_801a38e0(o->priestessBall, tick);
        if (o->priestessSteam) fn_802934bc(o->priestessSteam, dt, tick);
        if (o->flamethrower) fn_801c281c(o->flamethrower, dt, tick);
        if (o->ladon) fn_800e3ab4(o->ladon, s, tick);
        if (o->bloodgush) fn_801c05b4(o->bloodgush, dt, tick);
        if (o->dirtPlume) fn_802442e4(o->dirtPlume, dt, tick);
        if (o->shrine) fn_8022577c(o->shrine, tick);
        if (o->characterBreath) fn_80245800(o->characterBreath, dt, tick);
        if (o->minataurSnort) fn_80242930(o->minataurSnort, dt, tick);
        if (o->bang) fn_8024c780(o->bang, dt, tick);
        if (o->aresFire) fn_8026137c(o->aresFire, dt, tick);
        if (o->characterFire) fn_802777c4(o->characterFire, dt, tick);
        if (o->hydrafire) fn_8027aab0(o->hydrafire, s, tick);
        if (o->ladonDecay) fn_8027dcb0(o->ladonDecay, s, tick);
    }
}

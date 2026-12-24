/* Ent_SHRINE_GivePower @ 802332a4  EXACT GC/2.7 - AI-generated (Claude Opus 5.5)
 * Ent_SHRINE update: plays the idle sound for its kind, counts the timer down and, when it reaches zero, runs the collect
 * sequence; then refreshes the marker 2.5/3.0 above the pickup and dims its light by timer/duration.
 * Evidence:
 * - pos + V4(0, 1, 0): the DOL keeps the 0.0 adds (x + 0.0, z + 0.0) and stores only x/y/z of each temporary, so the
 *   sums are V4 temporaries passed by const reference (no copy of the unset w).
 * - 800391ec..fc passes the fighter pointer to slot +0x108; 80039294..9c passes the same pointer here.
 * - UNSET: consumers read temporary w at 8019da5c and 8006a928 after xyz-only stores in this function.
 * - 8023338c tests effect +4; 801810b0/801810ec/8018117c use +0xc/+8/+0xc of the same effect.
 * - collect() is an inline: its temporary sits below the caller's on the stack (0x10 vs 0x20), as for 801e0480.
 * - grey area: `style` stays unset when kind is neither 0 nor 1; the DOL passes r31 without setting it on that path.
 * - constants read in the DOL .sdata2: 0.0 (r2-0x3930), 1.0 (-0x3910), 2.5 (-0x391c), 3.0 (-0x3918), 2.0 (-0x3914),
 *   0.5 (-0x3934). Slot +0x108 is the only virtual used; the others are placeholders. */
#include "match/ctx.h"

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 operator+(const V4 &v) const { return V4(x + v.x, y + v.y, z + v.z); }
};

struct Fighter;

struct Effect {
    u32 x00;
    u32 x04;
    u8 flags;
    u8 pad09[3];
    void *x0c;
};

struct Light {
    char p0[0x24];
};

struct Scene {
    char p0[0x1f0];
    Light *lights;
};

/* Only slot +0x108 is used here; the earlier slots are placeholders. */
struct Ent_SHRINE {
    virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34();
    virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c();
    virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c(); virtual void s60(); virtual void s64();
    virtual void s68(); virtual void s6c(); virtual void s70(); virtual void s74(); virtual void s78(); virtual void s7c();
    virtual void s80(); virtual void s84(); virtual void s88(); virtual void s8c(); virtual void s90(); virtual void s94();
    virtual void s98(); virtual void s9c(); virtual void sa0(); virtual void sa4(); virtual void sa8(); virtual void sac();
    virtual void sb0(); virtual void sb4(); virtual void sb8(); virtual void sbc(); virtual void sc0(); virtual void sc4();
    virtual void sc8(); virtual void scc(); virtual void sd0(); virtual void sd4(); virtual void sd8(); virtual void sdc();
    virtual void se0(); virtual void se4(); virtual void se8(); virtual void sec(); virtual void sf0(); virtual void sf4();
    virtual void sf8(); virtual void sfc(); virtual void s100(); virtual void s104();
    virtual u8 active(Fighter *who);

    char p4[0x1c];
    V4 pos;
    int kind;
    char p34[0x50 - 0x34];
    int light;
    u16 timer;
    u16 duration;
    Effect effect;
};

extern "C" {
extern char D_8035b330[];
extern void *sda_m6a54;
extern Scene *sda_m69c0;
void SoundSystem_PlayAt(int, V4 *, int);
void Entity_trigger_target(Ent_SHRINE *, Fighter *);
void SpriteEffectsManager_StartDustShrinePower(void *, V4 *);
void SpriteEffectsManager_StartImpactShrinePower(void *, const V4 &);
void FxHandle_stop(Effect *);
void Ent_SHRINE_SetUsedUp(Ent_SHRINE *);
int EntityManager_spawn_pickup(char *, Ent_SHRINE *, const V4 &, int, int, Fighter *, u8, int, const V4 *);
void ShrineEffect_SetStrength(Light *, int);
}

static inline void collect(Ent_SHRINE *pk, Fighter *who) {
    Entity_trigger_target(pk, who);
    SpriteEffectsManager_StartDustShrinePower(sda_m6a54, &pk->pos);
    V4 up(0.0f, 1.0f, 0.0f);
    SpriteEffectsManager_StartImpactShrinePower(sda_m6a54, pk->pos + up);
    SoundSystem_PlayAt(0x3f, &pk->pos, 0);
    if (pk->effect.x04) FxHandle_stop(&pk->effect);
    Ent_SHRINE_SetUsedUp(pk);
}

extern "C" void Ent_SHRINE_GivePower(Ent_SHRINE *pk, Fighter *who) {
    if (!pk->active(who)) return;
    switch (pk->kind) {
    case 0:
        SoundSystem_PlayAt(0x37, &pk->pos, 0);
        break;
    case 1:
        SoundSystem_PlayAt(0x38, &pk->pos, 0);
        break;
    }
    pk->timer--;
    if (pk->timer == 0) collect(pk, who);
    int style;
    switch (pk->kind) {
    case 0:
        style = 1;
        break;
    case 1:
        style = 7;
        break;
    }
    f32 h;
    if (pk->kind == 0)
        h = 2.5f;
    else
        h = 3.0f;
    V4 lift(0.0f, h, 0.0f);
    EntityManager_spawn_pickup(D_8035b330, pk, pk->pos + lift, style, 0, who, 1, 0, 0);
    if (pk->light != -1) {
        f32 r = 2.0f * ((f32)pk->timer / (f32)pk->duration);
        ShrineEffect_SetStrength(&sda_m69c0->lights[pk->light], r >= 0.0f ? (int)(0.5f + r) : (int)(r - 0.5f));
    }
}

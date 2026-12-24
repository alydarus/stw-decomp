/* 8002b39c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerInput_UpdatePowerCharge */
/* Field names: power, progress, weapon_kind (character_generated.h); flags_b8, pad (8002add4); power_armed (8002d300:
   a power attack is ready); activity_flags, activity_id (8003fa74 +0x24c..0x2cc); active (8005bf10 / 8005c168). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct Snd Snd;
typedef struct V { void *x0; char p4[0x78 - 4]; Snd *link; char p7c[0x82 - 0x7c]; u16 active; u32 id; } V;
struct Snd { u32 x0; u32 x4; Bits8 x8; char p9[3]; V **xc; };
typedef struct Pad { Bits8 x0; char p1[11]; } Pad;
extern Pad D_80385970[4];
extern Pad D_80385940[4];
typedef struct Q { int *x0; int x4; } Q;
typedef struct PowerState { char p[0x1d]; u8 guard; } PowerState;
typedef struct O {
    char p0[0x20]; Character *owner; char p24[0x58 - 0x24]; Q **pad; char p5c[0x77 - 0x5c]; u8 power_armed; Snd s78, s88, s98;
    char pa8[0xb8 - 0xa8]; Bits8 flags_b8;
} O;
extern u8 PowerState_is_rage_full(PowerState *);
extern void PowerState_start_guard(PowerState *);
extern u8 Pad_PowerButtonHeld(int);
extern u8 PlayerProgress_IsWeaponEnabled(void *, int);
extern u8 fn_80264810(V *);
extern void SoundSystem_PlayAt(int, void *, int);
extern void FxHandle_play(Snd *, void *);
extern void FxHandle_stop(Snd *);
extern void FxHandle2D_play(Snd *);
extern void FxHandle_update(Snd *, void *);
static inline u8 vok(Snd *s) {
    if (s->xc) {
        V *v = *s->xc;
        u32 id = s->x0;
        u8 r = 0;
        if (s == v->link && id == v->id) {
            if (v->active || (v->x0 && fn_80264810(v))) r = 1;
        }
        return r;
    }
    return 0;
}
static inline u8 playing(Snd *s) {
    if (!s->x8.b0) return 0;
    return vok(s);
}
static inline u8 released(Q *p) {
    if (p->x4 >= 0) {
        int i = *p->x0;
        u8 r = 0;
        if (!D_80385970[i].x0.b6 && D_80385940[i].x0.b6) r = 1;
        return r;
    }
    return 0;
}
void PlayerInput_UpdatePowerCharge(O *o) {
    u8 st;
    u8 k;
    o->power_armed = 0;
    st = PowerState_is_rage_full(o->owner->power);
    k = 0;
    if (o->owner->activity.data.id == 0x20 || o->owner->activity.data.id == 0x2b) k = 1;
    if ((o->owner->activity.data.flags.half.f1 || k) && Pad_PowerButtonHeld(*(*o->pad)->x0) && PlayerProgress_IsWeaponEnabled(o->owner->progress, o->owner->weapon_kind)) {
        if (st) {
            PowerState_start_guard(o->owner->power);
            o->power_armed = 1;
            st = playing(&o->s78);
            if (!st && o->flags_b8.b0) {
                SoundSystem_PlayAt(0x39, &o->owner->pos, 0);
                FxHandle_play(&o->s78, &o->owner->pos);
            }
            o->flags_b8.b0 = 0;
        } else {
            st = playing(&o->s78);
            if (st) FxHandle_stop(&o->s78);
            st = vok(&o->s98);
            if (!st && o->flags_b8.b0) {
                FxHandle2D_play(&o->s98);
                o->flags_b8.b0 = 0;
            }
        }
    } else {
        o->owner->power->guard = 0;
        o->flags_b8.b0 = 1;
        st = playing(&o->s78);
        if (st) FxHandle_stop(&o->s78);
    }
    st = playing(&o->s78);
    if (st) FxHandle_update(&o->s78, &o->owner->pos);
    if (o->s88.x4) FxHandle_update(&o->s88, &o->owner->pos);
    {
        if (released(*o->pad)) o->flags_b8.b2 = 1;
    }
}

/* 800372ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OnLeave__17Order_UseBallistaFPv */
/* Field names: the order: killzone_id, killzone, target_mode, target_uid, target, time_left and weight as in 801d3c24 (the killzone calls notify,
   80038f14); by_player = answer of owner->isPlayer (80037208); shooter registers with the killzone and owns the shots; pull_back goes to
   BallistaCamera_SetPullBack. The ballista: kind 2 has a beam; camera_pos (80146d5c, 80191df8); fov 45 to 15 with the stick (80191d88);
   muzzle, muzzle_index (80191a80); pitch, yaw (801900dc) */
/* Field names: flags23a, progress (character_generated.h); activity_flags, activity_flags2 (8003fa74 +0x24c..0x2cc);
   active (8005bf10 / 8005c168). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
#define V8 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
struct VB { V8 };
struct Q { u32 x0; char p4[0x78 - 4]; void *link; char p7c[0x82 - 0x7c]; u16 active; u32 id; };
struct H { u32 sample; void *def; Bits8 flags; char p9[3]; Q **channel; };    /* 801806ac */
struct Ct { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7();
    virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15();
    virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23();
    virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31();
    virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void *w36();
    char p4[0x44 - 4]; int kind; };
struct Order_UseBallista { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7();
    virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15();
    virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23();
    virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31();
    virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35();
    char p4[0x20 - 4]; Character *owner; char p24[0x5c - 0x24]; Ct *ballista; u8 by_player; char p61[3]; u32 killzone_id; char p68[0x70 - 0x68]; void *killzone;
    char p74[0xd0 - 0x74]; H fire_sound; char pe0[0xf0 - 0xe0]; H turn_sound;
    void OnLeave(void *);
};
extern "C" {
extern char D_8038d9e0[];
extern char D_803d5988[];
extern char D_803a871c[];
extern float sda2_m7c70;
extern char *sda_m7504;
void *SceneLighting_RestoreColour(void *);
void BallistaCamera_SetPullBack(float);
void EffectSet_stop_beam(void *);
void Ent_KILLZONE_remove_owner(void *, Character *);
void fn_80020ddc(Bits8 *, void *);
void Activities_StartBallistaGetOff(Bits8 *, Ct *);
void CameraState_LeaveSpecialMode(void *);
int Ent_BALLISTA3_GetDismountText(Ct *);
void Remove__8MessagesFiUii(void *, int, int, int);
u8 fn_80264810(Q *);
void FxHandle_stop(H *);
void Ent_BALLISTA3_Dismount(Ct *, void *);
}
static inline u8 valid(H *h) {
    if (!h->flags.b0) return 0;
    if (h->channel) {
        Q *q = *h->channel;
        void *me = h;
        u32 id = h->sample;
        u8 ok = 0;
        if (me == q->link && id == q->id) {
            if (q->active || (q->x0 && fn_80264810(q))) ok = 1;
        }
        return ok;
    }
    return 0;
}
void Order_UseBallista::OnLeave(void *a) {
    Character *p;
    if (by_player) {
        SceneLighting_RestoreColour(D_8038d9e0);
        BallistaCamera_SetPullBack(sda2_m7c70);
    }
    if (ballista->kind == 2) EffectSet_stop_beam(D_803d5988);
    if (killzone) {
        Ent_KILLZONE_remove_owner(killzone, owner);
        killzone = 0;
        killzone_id = 0;
    }
    p = owner;
    if (p->flags23a.b1) {
        p->activity.data.flags.half.f1 = 1;
        p->activity.data.flags.half.f4 = 1;
        p->activity.data.flags.half.f11 = 1;
        fn_80020ddc(&owner->activity.data.flags.byte.hi, ballista->w36());
    } else {
        Bits8 *b = &p->activity.data.flags.byte.hi;
        if (b->b1) Activities_StartBallistaGetOff(b, ballista);
    }
    if (by_player) {
        CameraState_LeaveSpecialMode(D_803a871c);
        ((Bits8 *)owner->progress)->b2 = 0;
        Remove__8MessagesFiUii(sda_m7504 + 0x1ac8, Ent_BALLISTA3_GetDismountText(ballista), 0, 2);
    }
    if (fire_sound.def && valid(&fire_sound)) FxHandle_stop(&fire_sound);
    if (turn_sound.def && valid(&turn_sound)) FxHandle_stop(&turn_sound);
    Ent_BALLISTA3_Dismount(ballista, a);
    w35();
}

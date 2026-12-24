/* 800a3e3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__13Act53_BowFireFP9CharacterPvUiUii */
/* Shots of the bow activities (constructor 800a3e3c): one arrow per target first (800a4300), then the rest at a random yaw
 * within 30 degrees of base_yaw (800a461c, 800a4498). pitch: 8000f84c. */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h, skeleton_generated.h, loaded_missile
 * is the mask 801b7344 reads to draw the missile in hand (cleared after the shot); arrows is spent per shot by
 * 800a46e4. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */


typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct M { char p[0xc]; f32 tx; char p10[0xc]; f32 ty; char p20[0xc]; f32 tz; char p30[0x10]; };
struct Skeleton { char p[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[0x23]; };
struct PlayerProgress { Bits8 b0; char p1[0x2c - 1]; unsigned int arrows; };
extern M D_8038b718;
extern char D_8038d9e0[];
extern u8 D_803a64dc[];
extern "C" {
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
void PlayerProgress_StartSlowMotion(PlayerProgress *);
void Character_TakeOutBow(Character *);
struct Ob2 *Character_GetAimTarget(Character *);
void Character_SetBowPitch(f32 *, Character *, V4 *);
void LightList_StartPowerFlash(char *, V4 *, f32);
void fn_800e0204(char *, f32, V4 *);
void Character_RumbleShort(Character *);
}
struct Ob2 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual V3 *f98(); };
struct Mid_8031bc48 : Activity {
    virtual void v1();
    Mid_8031bc48(Character *a, int t) : Activity(a, t) {}
};
struct Act53_BowFire : Mid_8031bc48 {
    f32 pitch;
    void *targets;
    unsigned int shots_done;
    unsigned int target_count;
    unsigned int shot_count;
    f32 base_yaw;
    char p28[4];
    Bits8 f2c;
    Bits8 f2d;
    virtual void v1();
    Act53_BowFire(Character *a, void *targets, unsigned int target_count, unsigned int shot_count, int type);
    void clr2d() { f2d.b0 = 0; f2d.b1 = 0; f2d.b2 = 0; f2d.b3 = 0; }
    void FireAtTarget(unsigned int);
    void PickShotAngle();
    void FireForward();
    void step() {
        if (shots_done < target_count) FireAtTarget(shots_done);
        else { PickShotAngle(); FireForward(); }
    }
};
static inline void setState(Character *p, int s, int n) {
    if (p->anim.flags.b0) ActorAnimView_CaptureBlendPose(&p->anim);
    p->anim.clip_id = s;
    p->anim.time = 0.0f;
    p->anim.speed = 1.5f;
    p->anim.frame = (int)(p->anim.time / 0.05f);
    p->anim.flags.b0 = 1;
    p->anim.loop_start = p->anim.time;
    p->anim.loop_end_frame = p->anim.frame + n;
    { f32 e = 0.05f * (f32)p->anim.loop_end_frame; p->anim.loop_length = e - p->anim.loop_start; }
    MatrixBlock_StartClip(&p->anim, &p->anim);
}
static inline void set4(V4 *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline M *getm(Character *e) {
    int idx;
    if (e->anim.skeleton == 0) return &D_8038b718;
    idx = e->anim.skeleton->bone_map[9];
    if (idx >= e->anim.skeleton->bone_count) idx = e->anim.skeleton->bone_map[0];
    return &((M *)e->anim.bone_matrices)[(u8)idx];
}
Act53_BowFire::Act53_BowFire(Character *a, void *px14, unsigned int px1c, unsigned int px20, int type) : Mid_8031bc48(a, type) {
    f32 w; /* ORIGINAL READS UNSET VALUE: never written, stored to d.w / q.w by set4 (fix for PC port) */
    V4 d;
    V4 q;
    unsigned int i;
    pitch = 0.0f;
    clr2d();
    f2c.b0 = 0;
    f2c.b1 = 0;
    f2c.b2 = 0;
    targets = px14;
    shots_done = 0;
    target_count = px1c;
    shot_count = px20;
    base_yaw = a->yaw;
    clr2d();
    switch (type) {
    case 0x54: case 0x53:
        break;
    case 0x57:
        f2c.b2 = 1;
        f2d.b2 = 1;
        PlayerProgress_StartSlowMotion(a->progress);
        break;
    case 0x58:
        f2c.b2 = 1;
        f2d.b3 = 1;
        PlayerProgress_StartSlowMotion(a->progress);
        break;
    case 0x55:
        f2c.b1 = 1;
        f2d.b1 = 1;
        break;
    case 0x56:
        f2c.b0 = 1;
        f2d.b0 = 1;
        break;
    }
    a->state30c.b1 = 1;
    f1 = 0;
    f2 = 0;
    setState(a, 0x6a, 2);
    Character_TakeOutBow(a);
    a->loaded = 0;
    a->progress->b0.b1 = 0;
    {
        Ob2 *r = Character_GetAimTarget(a);
        if (r) {
            V3 *v = r->f98();
            set4(&d, v->x - a->pos.x, v->y - a->pos.y, v->z - a->pos.z, w);
            Character_SetBowPitch(&pitch, a, &d);
        }
    }
    {
        M *m = getm(a);
        set4(&q, m->tx, m->ty, m->tz, w);
    }
    if (f2c.b0) {
        LightList_StartPowerFlash(D_8038d9e0, &q, 0.7f);
    } else if (f2c.b1) {
        fn_800e0204(D_8038d9e0, 0.7f, &q);
    }
    f6 = 0;
    if (!f2c.b2) {
        for (i = 0; i < shot_count; i++) {
            step();
        }
    } else {
        if (target_count) {
            FireAtTarget(shots_done);
        } else {
            PickShotAngle();
            FireForward();
        }
    }
    if (D_803a64dc[0x57] == 0) {
        unsigned int n = shots_done;
        PlayerProgress *b = a->progress;
        if (n > b->arrows) {
            n = b->arrows;
        }
        b->arrows -= n;
    }
    if (a->char_type == 0) {
        Character_RumbleShort(a);
    }
}

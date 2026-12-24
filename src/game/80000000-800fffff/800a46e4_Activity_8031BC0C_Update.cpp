/* 800a46e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_8031BC0C_Update__FP1O */
/* Shots of the bow activities (constructor 800a3e3c): one arrow per target first (800a4300), then the rest at a random yaw
 * within 30 degrees of base_yaw (800a461c, 800a4498). pitch: 8000f84c. */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h, skeleton_generated.h, loaded_missile
 * is the mask 801b7344 reads to draw the missile in hand (cleared after the shot); arrows is spent per shot by
 * 800a46e4; yaw_changed as in 80017ab8 (set when yaw is written with a new value). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
struct IT;
typedef struct { float x, y, z, pad; } OwnV3;
typedef struct { char p[0xc]; float tx; char p10[0xc]; float ty; char p20[0xc]; float tz; char p30[0x10]; } M;
typedef struct { char p[8]; float duration; } AN;
typedef struct Skeleton { char p[4]; int bone_count; char p8[4]; AN *anim[0x6e]; char p1c4[0x624 - 0x1c4]; u8 bone_map[0x23]; } Skeleton;
typedef struct PlayerProgress { Bits8 f0; char p1[7]; float flaming_arrows; char pc[0x2c - 0xc]; u32 arrows; } PlayerProgress;
typedef struct { u16 hi : 6, st : 4, lo : 6; } ST;
typedef struct {
    ActivityData base;
    char pitch[4];
    IT **targets;
    u32 shots_done;
    u32 target_count;
    char p20[0x28 - 0x20];
    float shot_yaw;
    char x2c;
    Bits8 f2d;
} O;
typedef struct { int a, b; } R;
typedef struct { char p[0xa9]; u8 xa9; } GL;
extern R sda_m6630;
extern const float sda2_m6b80;
extern M D_8038b718;
extern char D_803c76ec[];
extern u32 D_802f56c0[];
extern GL D_803a871c;
extern u8 sda_m72aa;
extern s8 sda_m72a9;
extern "C" float Rng_float(R *);
extern "C" double cos(double);
static inline float fsw(float a) { return cos(a); }
extern "C" double sin(double);
extern "C" double atan2(double, double);
extern "C" void Character_SetBowPitch(void *, Character *, V4 *);
extern "C" void Arrows_LaunchWithVelocity(void *, V4 *, Character *, OwnV3 *, u8, void *);
extern "C" void Arrows_LaunchAtBone(void *, V4 *, Character *, void *, u32, u8, void *, float);
extern "C" void Arrows_LaunchAtEntity(void *, V4 *, Character *, void *, u8, void *, float);
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
extern "C" void Character_SetHeldMissile(Character *, int);
extern "C" u8 PlayerProgress_HasArrowEffect(PlayerProgress *);
extern "C" void PlayerProgress_StartArrowEffect(PlayerProgress *, Character *);
extern "C" void PlayerProgress_StopArrowEffect(PlayerProgress *);
struct IT {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual float *pos();
    virtual void w0();
    virtual void w1();
    virtual void w2();
    virtual void w3();
    virtual void w4();
    virtual void *talk();
};
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline M *getm(Character *e) {
    int idx;
    if (e->anim.skeleton == 0) return &D_8038b718;
    idx = e->anim.skeleton->bone_map[9];
    if (idx >= e->anim.skeleton->bone_count) idx = e->anim.skeleton->bone_map[0];
    return &((M *)e->anim.bone_matrices)[(u8)idx];
}
static inline M * getm__w1(Character *e) { return getm(e); }

static inline float yaw(V4 *d) { return (float)atan2(d->x, d->z); }
static inline u8 moving(Character *e) {
    u8 r = 0;
    if (e->progress && e->progress->flaming_arrows != sda2_m6b80) r = 1;
    return r;
}
static inline u8 run8(Character *e) {
    u8 m = 0;
    if (e->loaded == 8) {
        if (moving(e)) m = 1;
    }
    return m;
}
static inline u8 moving2(Character *e, float k) {
    u8 r = 0;
    if (e->progress && e->progress->flaming_arrows != k) r = 1;
    return r;
}
static inline void tick(void) {
    if (!sda_m72a9) {
        sda_m72aa = 0;
        sda_m72a9 = 1;
    }
    if (++sda_m72aa == 5) sda_m72aa = 0;
}
static inline void say(O *o, u32 i) {
    void *r;
    float w; /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores a never-written saved FPR as the .w of the V4 position (fix for PC port) */
    V4 q;
    tick();
    r = o->targets[i]->talk();
    {
        M *m = getm__w1(o->base.owner);
        set4(&q, m->tx, m->ty, m->tz, w);
    }
    if (r) {
        float k = sda2_m6b80;
        Arrows_LaunchAtBone(D_803c76ec, &q, o->base.owner, r, D_802f56c0[sda_m72aa], moving2(o->base.owner, k), &o->f2d, k);
    } else {
        float k = sda2_m6b80;
        Arrows_LaunchAtEntity(D_803c76ec, &q, o->base.owner, o->targets[i], moving2(o->base.owner, k), &o->f2d, k);
    }
    o->shots_done++;
}
static inline void say_w(O *o, u32 i, float w) {
    void *r;
    V4 q;
    tick();
    r = o->targets[i]->talk();
    {
        M *m = getm__w1(o->base.owner);
        set4(&q, m->tx, m->ty, m->tz, w);
    }
    if (r) {
        float k = sda2_m6b80;
        Arrows_LaunchAtBone(D_803c76ec, &q, o->base.owner, r, D_802f56c0[sda_m72aa], moving2(o->base.owner, k), &o->f2d, k);
    } else {
        float k = sda2_m6b80;
        Arrows_LaunchAtEntity(D_803c76ec, &q, o->base.owner, o->targets[i], moving2(o->base.owner, k), &o->f2d, k);
    }
    o->shots_done++;
}
static inline void fire(O *o) {
    float base;
    float w; /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores a never-written saved FPR as the .w of the V4 position (fix for PC port) */
    float k;
    float ang;
    float s, c;
    OwnV3 v;
    V4 q;
    ang = o->shot_yaw;
    base = 4.0f;
    if (o->shots_done != 0) base += Rng_float(&sda_m6630) - 0.5f;
    k = sda2_m6b80;
    v.x = k;
    v.y = base;
    v.z = 20.0f;
    s = (float)cos(ang);
    c = (float)sin(ang);
    v.x = v.x * s + v.z * c;
    v.z = k * -c + v.z * s;
    {
        M *m = getm(o->base.owner);
        set4(&q, m->tx, m->ty, m->tz, w);
    }
    Arrows_LaunchWithVelocity(D_803c76ec, &q, o->base.owner, &v, moving(o->base.owner), &o->f2d);
    o->shots_done++;
}
static inline void fire_w(O *o) {
    float ang;
    float base;
    float k;
    float s;
    float c;
    float w; /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores a never-written saved FPR as the .w of the V4 position (fix for PC port) */
    OwnV3 v;
    V4 q;
    ang = o->shot_yaw;
    base = 4.0f;
    if (o->shots_done != 0) base += Rng_float(&sda_m6630) - 0.5f;
    k = sda2_m6b80;
    v.x = k;
    v.y = base;
    v.z = 20.0f;
    s = (float)fsw(ang);
    c = (float)sin(ang);
    v.x = v.x * s + v.z * c;
    v.z = k * -c + v.z * s;
    {
        M *m = getm(o->base.owner);
        set4(&q, m->tx, m->ty, m->tz, w);
    }
    Arrows_LaunchWithVelocity(D_803c76ec, &q, o->base.owner, &v, moving(o->base.owner), &o->f2d);
    o->shots_done++;
}


void Activity_8031BC0C_Update(O *o)
{
    Character *e;
    switch (o->base.flags.half.f6) {
    case 0:
        break;
    case 1:
        if (o->f2d.b3) {
            IT *it = 0;
            float ang;
            if (o->shots_done < o->target_count) it = o->targets[o->shots_done];
            if (it) {
                float w; /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores a never-written saved FPR as the .w of the V4 position (fix for PC port) */
                V4 d;
                float *p;
                e = o->base.owner;
                p = it->pos();
                set4(&d, p[0] - e->pos.x, p[1] - e->pos.y, p[2] - e->pos.z, w);
                ang = yaw(&d);
                Character_SetBowPitch(o->pitch, o->base.owner, &d);
            } else {
                ang = o->shot_yaw;
            }
            e = o->base.owner;
            if (e->yaw != ang) e->yaw_changed = 1;
            e->yaw = ang;
        }
        break;
    case 2:
        if (o->base.id == 0x57) {
            if (o->target_count != 0) { float w; /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores a never-written saved FPR as the .w of the V4 position (fix for PC port) */ say_w(o, 0, w); }
            else fire_w(o);
        } else if (o->base.id == 0x58) {
            if (o->shots_done < o->target_count) say(o, o->shots_done);
            else fire(o);
        }
        e = o->base.owner;
        if (e->anim.flags.b0) ActorAnimView_CaptureBlendPose(&e->anim);
        e->anim.clip_id = 0x6a;
        e->anim.time = sda2_m6b80;
        e->anim.speed = 1.5f;
        e->anim.frame = (int)(e->anim.time / 0.05f);
        e->anim.flags.b0 = 1;
        e->anim.loop_start = e->anim.time;
        e->anim.loop_end_frame = e->anim.frame + 2;
        {
            float t = 0.05f * (float)e->anim.loop_end_frame;
            e->anim.loop_length = t - e->anim.loop_start;
        }
        MatrixBlock_StartClip(&e->anim, &e->anim);
        o->base.owner->progress->f0.b1 = 0;
        {
            PlayerProgress *b = o->base.owner->progress;
            u32 n = 1;
            if (b->arrows < n) n = b->arrows;
            b->arrows -= n;
        }
        o->base.flags.half.f6 = 0;
        break;
    case 3:
        break;
    }
    e = o->base.owner;
    if (e->anim.clip_id == 0x6d) {
        AN *a = e->anim.skeleton->anim[e->anim.clip_id];
        if (e->anim.time > 0.02f) Character_SetHeldMissile(e, 8);
        if (o->base.owner->anim.time > a->duration - 0.15f) o->base.owner->progress->f0.b1 = 1;
    }
    D_803a871c.xa9 = 1;
    if (o->base.owner && o->base.owner->char_type == 0) {
        u8 f;
        u8 r;
        e = o->base.owner;
        f = run8(e);
        r = PlayerProgress_HasArrowEffect(e->progress);
        if (f && !r) PlayerProgress_StartArrowEffect(o->base.owner->progress, o->base.owner);
        else if (!f && r) PlayerProgress_StopArrowEffect(o->base.owner->progress);
    }
}

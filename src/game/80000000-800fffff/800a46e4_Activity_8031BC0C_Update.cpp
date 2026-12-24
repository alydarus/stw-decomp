/* 800a46e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_8031BC0C_Update__FP1O */
/* Shots of the bow activities (constructor 800a3e3c): one arrow per target first (800a4300), then the rest at a random yaw
 * within 30 degrees of base_yaw (800a461c, 800a4498). pitch: 8000f84c. */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h, skeleton_generated.h, loaded_missile
 * is the mask 801b7344 reads to draw the missile in hand (cleared after the shot); arrows is spent per shot by
 * 800a46e4; yaw_changed as in 80017ab8 (set when yaw is written with a new value). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
struct IT;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { float x, y, z, pad; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0xc]; float tx; char p10[0xc]; float ty; char p20[0xc]; float tz; char p30[0x10]; } M;
typedef struct { char p[8]; float duration; } AN;
typedef struct { char p[4]; int bone_count; char p8[4]; AN *anim[0x6e]; char p1c4[0x624 - 0x1c4]; u8 bone_map[0x23]; } Q;
typedef struct { F8 f0; char p1[7]; float flaming_arrows; char pc[0x2c - 0xc]; u32 arrows; } B;
typedef struct {
    char p0[0x14];
    float pos_x, pos_y, pos_z;
    char p20[0x50 - 0x20];
    float yaw;
    char p54[0xbc - 0x54];
    B *progress;
    char pc0[0xc4 - 0xc0];
    int char_type;
    char pc8[0xe0 - 0xc8];
    char anim[0x188 - 0xe0];
    Q *skeleton;
    M *bone_matrices;
    char p190[4];
    int anim_frame;
    float anim_time;
    float anim_rate;
    float anim_loop_start;
    float anim_loop_duration;
    int anim_loop_end_frame;
    int anim_id;
    F8 anim_flags;
    char p1b1[0x1c4 - 0x1b1];
    u8 yaw_changed;
    char p1c5[0x5cc - 0x1c5];
    int loaded_missile;
} E;
typedef struct { u16 hi : 6, st : 4, lo : 6; } ST;
typedef struct {
    ST flags;
    char p2[2];
    E *owner;
    int id;
    char pc[4];
    char pitch[4];
    IT **targets;
    u32 shots_done;
    u32 target_count;
    char p20[0x28 - 0x20];
    float shot_yaw;
    char x2c;
    F8 f2d;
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
extern "C" void Character_SetBowPitch(void *, E *, V4 *);
extern "C" void Arrows_LaunchWithVelocity(void *, V4 *, E *, V3 *, u8, void *);
extern "C" void Arrows_LaunchAtBone(void *, V4 *, E *, void *, u32, u8, void *, float);
extern "C" void Arrows_LaunchAtEntity(void *, V4 *, E *, void *, u8, void *, float);
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
extern "C" void Character_SetHeldMissile(E *, int);
extern "C" u8 PlayerProgress_HasArrowEffect(B *);
extern "C" void PlayerProgress_StartArrowEffect(B *, E *);
extern "C" void PlayerProgress_StopArrowEffect(B *);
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
static inline M *getm(E *e) {
    int idx;
    if (e->skeleton == 0) return &D_8038b718;
    idx = e->skeleton->bone_map[9];
    if (idx >= e->skeleton->bone_count) idx = e->skeleton->bone_map[0];
    return &e->bone_matrices[(u8)idx];
}
static inline M * getm__w1(E *e) { return getm(e); }

static inline float yaw(V4 *d) { return (float)atan2(d->x, d->z); }
static inline u8 moving(E *e) {
    u8 r = 0;
    if (e->progress && e->progress->flaming_arrows != sda2_m6b80) r = 1;
    return r;
}
static inline u8 run8(E *e) {
    u8 m = 0;
    if (e->loaded_missile == 8) {
        if (moving(e)) m = 1;
    }
    return m;
}
static inline u8 moving2(E *e, float k) {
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
        M *m = getm__w1(o->owner);
        set4(&q, m->tx, m->ty, m->tz, w);
    }
    if (r) {
        float k = sda2_m6b80;
        Arrows_LaunchAtBone(D_803c76ec, &q, o->owner, r, D_802f56c0[sda_m72aa], moving2(o->owner, k), &o->f2d, k);
    } else {
        float k = sda2_m6b80;
        Arrows_LaunchAtEntity(D_803c76ec, &q, o->owner, o->targets[i], moving2(o->owner, k), &o->f2d, k);
    }
    o->shots_done++;
}
static inline void say_w(O *o, u32 i, float w) {
    void *r;
    V4 q;
    tick();
    r = o->targets[i]->talk();
    {
        M *m = getm__w1(o->owner);
        set4(&q, m->tx, m->ty, m->tz, w);
    }
    if (r) {
        float k = sda2_m6b80;
        Arrows_LaunchAtBone(D_803c76ec, &q, o->owner, r, D_802f56c0[sda_m72aa], moving2(o->owner, k), &o->f2d, k);
    } else {
        float k = sda2_m6b80;
        Arrows_LaunchAtEntity(D_803c76ec, &q, o->owner, o->targets[i], moving2(o->owner, k), &o->f2d, k);
    }
    o->shots_done++;
}
static inline void fire(O *o) {
    float base;
    float w; /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores a never-written saved FPR as the .w of the V4 position (fix for PC port) */
    float k;
    float ang;
    float s, c;
    V3 v;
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
        M *m = getm(o->owner);
        set4(&q, m->tx, m->ty, m->tz, w);
    }
    Arrows_LaunchWithVelocity(D_803c76ec, &q, o->owner, &v, moving(o->owner), &o->f2d);
    o->shots_done++;
}
static inline void fire_w(O *o) {
    float ang;
    float base;
    float k;
    float s;
    float c;
    float w; /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores a never-written saved FPR as the .w of the V4 position (fix for PC port) */
    V3 v;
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
        M *m = getm(o->owner);
        set4(&q, m->tx, m->ty, m->tz, w);
    }
    Arrows_LaunchWithVelocity(D_803c76ec, &q, o->owner, &v, moving(o->owner), &o->f2d);
    o->shots_done++;
}


void Activity_8031BC0C_Update(O *o)
{
    E *e;
    switch (o->flags.st) {
    case 0:
        break;
    case 1:
        if (o->f2d.a3) {
            IT *it = 0;
            float ang;
            if (o->shots_done < o->target_count) it = o->targets[o->shots_done];
            if (it) {
                float w; /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores a never-written saved FPR as the .w of the V4 position (fix for PC port) */
                V4 d;
                float *p;
                e = o->owner;
                p = it->pos();
                set4(&d, p[0] - e->pos_x, p[1] - e->pos_y, p[2] - e->pos_z, w);
                ang = yaw(&d);
                Character_SetBowPitch(o->pitch, o->owner, &d);
            } else {
                ang = o->shot_yaw;
            }
            e = o->owner;
            if (e->yaw != ang) e->yaw_changed = 1;
            e->yaw = ang;
        }
        break;
    case 2:
        if (o->id == 0x57) {
            if (o->target_count != 0) { float w; /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores a never-written saved FPR as the .w of the V4 position (fix for PC port) */ say_w(o, 0, w); }
            else fire_w(o);
        } else if (o->id == 0x58) {
            if (o->shots_done < o->target_count) say(o, o->shots_done);
            else fire(o);
        }
        e = o->owner;
        if (e->anim_flags.a0) ActorAnimView_CaptureBlendPose(e->anim);
        e->anim_id = 0x6a;
        e->anim_time = sda2_m6b80;
        e->anim_rate = 1.5f;
        e->anim_frame = (int)(e->anim_time / 0.05f);
        e->anim_flags.a0 = 1;
        e->anim_loop_start = e->anim_time;
        e->anim_loop_end_frame = e->anim_frame + 2;
        {
            float t = 0.05f * (float)e->anim_loop_end_frame;
            e->anim_loop_duration = t - e->anim_loop_start;
        }
        MatrixBlock_StartClip(e->anim, e->anim);
        o->owner->progress->f0.a1 = 0;
        {
            B *b = o->owner->progress;
            u32 n = 1;
            if (b->arrows < n) n = b->arrows;
            b->arrows -= n;
        }
        o->flags.st = 0;
        break;
    case 3:
        break;
    }
    e = o->owner;
    if (e->anim_id == 0x6d) {
        AN *a = e->skeleton->anim[e->anim_id];
        if (e->anim_time > 0.02f) Character_SetHeldMissile(e, 8);
        if (o->owner->anim_time > a->duration - 0.15f) o->owner->progress->f0.a1 = 1;
    }
    D_803a871c.xa9 = 1;
    if (o->owner && o->owner->char_type == 0) {
        u8 f;
        u8 r;
        e = o->owner;
        f = run8(e);
        r = PlayerProgress_HasArrowEffect(e->progress);
        if (f && !r) PlayerProgress_StartArrowEffect(o->owner->progress, o->owner);
        else if (!f && r) PlayerProgress_StopArrowEffect(o->owner->progress);
    }
}

/* 800a5bbc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__17Activity_8031BBD0FP5OwnerP1Tf */
/* pitch: written by 8000f84c. target: the character the target object stands for (its slot returns it). */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h, skeleton_generated.h,
 * battlestats_generated.h; loaded_missile is the mask 801b7344 reads to draw the missile in hand (cleared after the
 * shot); shots_fired as in ai_character.h; prev_pos: 800419a4 divides (pos - +0x58) by the frame time. */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct V3 { f32 x, y, z; } V3;
typedef struct V4 { f32 x, y, z, w; } V4;
#define D4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct Owner;
struct T {
    D4(v0) D4(v1) D4(v2) D4(v3) D4(v4) D4(v5) D4(v6) D4(v7) D4(v8)
    virtual V3 *pos();
    virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40(); virtual void w41();
    virtual Owner *target();
};
typedef struct M44 { f32 m[16]; } M44;
typedef struct Sk { int x0; int n; char p[0x624 - 8]; u8 map[0x23]; } Sk;
typedef struct Sp { char p[0x67]; signed char missile_skill; } Sp;
typedef struct Bc { char p[8]; f32 flaming_arrows; } Bc;
typedef struct Owner {
    char p0[0x14];
    f32 pos_x, pos_y, pos_z;
    char p20[0x50 - 0x20];
    f32 yaw;
    char p54[0x58 - 0x54];
    f32 prev_pos_x, prev_pos_y, prev_pos_z;
    char p64[0xbc - 0x64];
    Bc *progress;
    char pc0[4];
    int char_type;
    char pc8[0xe0 - 0xc8];
    char anim[0x188 - 0xe0];
    Sk *skeleton;
    char *bone_matrices;
    char p190[0x194 - 0x190];
    int anim_frame;
    f32 anim_time, anim_rate, anim_loop_start, anim_loop_duration;
    int anim_loop_end_frame;
    int state;
    F8 anim_flags;
    char p1b1[0x30c - 0x1b1];
    F8 state30c;
    char p30d[0x310 - 0x30d];
    Sp *stats;
    char p314[0x5c8 - 0x314];
    u8 shots_fired;
    char p5c9[0x5cc - 0x5c9];
    int loaded_missile;
} Owner;
typedef struct T6 { char p[6]; u16 uid; } T6;
extern "C" char D_803c76ec[];
extern "C" int D_802f56d4[];
extern "C" M44 D_8038b718;
extern "C" int sda_m6630;
extern "C" signed char sda_m72a7;
extern "C" u8 sda_m72a8;
extern "C" f32 sda_m8000;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
extern "C" f32 Rng_float(int *);
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
extern "C" void Character_SetBowPitch(f32 *, Owner *, V4 *);
extern "C" u8 fn_80066434(T *);
extern "C" void Arrows_LaunchAtBone(char *, V4 *, Owner *, Owner *, int, int, int, f32);
extern "C" void Arrows_LaunchAtEntity(char *, V4 *, Owner *, T *, int, int, f32);
extern "C" void Arrows_LaunchWithVelocity(char *, V4 *, Owner *, V4 *, int, int);
extern "C" double cos(double);
extern "C" double sin(double);
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
static inline M44 *bone(Owner *o, int id) {
    Sk *sk = o->skeleton;
    unsigned char b;
    signed char c;
    if (!sk)
        return &D_8038b718;
    c = id;
    b = c;
    if (c < 0x23)
        b = sk->map[c];
    if (b >= sk->n)
        b = sk->map[0];
    return (M44 *)(o->bone_matrices + (b * 0x40));
}
static inline void play(Owner *a, int s, f32 t, f32 r, u8 loop) {
    if (a->anim_flags.a0) ActorAnimView_CaptureBlendPose(a->anim);
    a->state = s;
    a->anim_time = t;
    a->anim_rate = r;
    a->anim_frame = (int)(a->anim_time / 0.05f);
    a->anim_flags.a0 = loop;
    if (loop) {
        a->anim_loop_start = a->anim_time;
        a->anim_loop_end_frame = a->anim_frame + 2;
        {
            f32 d = 0.05f * (f32)a->anim_loop_end_frame;
            a->anim_loop_duration = d - a->anim_loop_start;
        }
    }
    MatrixBlock_StartClip(a->anim, a->anim);
}
static inline int moving(Owner *o) {
    int r = 0;
    if (o->progress && o->progress->flaming_arrows)
        r = 1;
    return r;
}
static inline void rot(f32 *x, f32 *z, f32 a) {
    f32 t = *x;
    f32 sn = cos(a);
    f32 cs = sin(a);
    *x = *x * sn + *z * cs;
    *z = t * -cs + *z * sn;
}
static inline void set(V4 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}
struct Activity {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Owner *owner;
    int id;
    virtual void v0();
    Activity(Owner *o, int i) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(o), id(i) {}
};
struct Activity_8031BBD0 : Activity {
    f32 pitch;
    f32 x14;
    Owner *target;
    int target_uid;
    Activity_8031BBD0(Owner *o, T *t, f32 f);
    virtual void v0();
};
Activity_8031BBD0::Activity_8031BBD0(Owner *o, T *t, f32 f) : Activity(o, 0x5c) {
    f32 w;
    f32 add;
    V4 d, dir, pos;
    pitch = 0.0f;
    target = 0;
    o->state30c.a1 = 1;
    x14 = f;
    if (!sda_m72a7) {
        sda_m72a8 = 0;
        sda_m72a7 = 1;
    }
    {
        Owner *q = t->target();
        target = q;
        if (q)
            target_uid = ((T6 *)q)->uid;
    }
    add = 0.0f;
    if (target) {
        if (++sda_m72a8 == 5)
            sda_m72a8 = 0;
        if (target->char_type == 0) {
            int n = o->shots_fired;
            int lim = o->stats->missile_skill;
            if (n < lim) {
                add = 2.0f * (1.0f - (f32)(n / lim));
                o->shots_fired++;
            }
            {
                Owner *q = target;
                f32 dx, dy, dz, k;
                dy = q->pos_y - q->prev_pos_y;
                dx = q->pos_x - q->prev_pos_x;
                dz = q->pos_z - q->prev_pos_z;
                k = sda_m8000 * My_sqrtf(dx * dx + dy * dy + dz * dz);
                if (k > 10.0f)
                    k = 10.0f;
                add += 0.025f * k + 0.05f * (k * Rng_float(&sda_m6630));
            }
        } else {
            o->shots_fired = 0;
        }
    }
    f1 = 0;
    f2 = 0;
    play(o, 0xdd, 0.0f, 1.0f, 1);
    o->loaded_missile = 0;
    if (t) {
        V3 *p = t->pos();
        set(&d, p->x - o->pos_x, p->y - o->pos_y, p->z - o->pos_z);
        d.w = w;
        Character_SetBowPitch(&pitch, o, &d);
    }
    {
        M44 *m = bone(o, 9);
        set(&pos, m->m[3], m->m[7], m->m[11]);
        pos.w = w;
    }
    if (target) {
        {
            char *tb = D_803c76ec;
            int *kp = &D_802f56d4[sda_m72a8];
            f32 sp = add + x14;
            Arrows_LaunchAtBone(tb, &pos, o, target, *kp, moving(o), 0, sp);
        }
    } else if (t && fn_80066434(t)) {
        {
            f32 sp = x14;
            Arrows_LaunchAtEntity(D_803c76ec, &pos, o, t, moving(o), 0, sp);
        }
    } else {
        dir.x = 0.0f;
        dir.y = 4.0f;
        dir.z = 30.0f;
        w = o->yaw;
        rot(&dir.x, &dir.z, w);
        Arrows_LaunchWithVelocity(D_803c76ec, &pos, o, &dir, moving(o), 0);
    }
}
void use_d(Owner *o, T *t, f32 f) { new Activity_8031BBD0(o, t, f); }

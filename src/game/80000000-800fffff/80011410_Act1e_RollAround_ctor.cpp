/* 80011410 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__16Act1e_RollAroundFP9CharacterP9CharacterUcf */
/* Field names: character_generated.h. */
//CPP
#include "match/ctx.h"

/* ORIGINAL READS UNSET VALUE: the w of the leap vectors is never set (DOL stfs f28 / f29 to dst.w and vel.w, never written) - give it a value in the PC port */


typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
/* constructor of a "leap at target" move state (base ctor inlined: vtable 80311958, derived vtable 80311668) */
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
inline static f32 My_sqrtf(f32 x)
{
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *((int *)(&tmp));
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1;
            else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5;
            else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
extern "C" double cos(double);
extern "C" double sin(double);
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k, w); }
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
    V4 operator+(const V4 &b) const { return V4(x + b.x, y + b.y, z + b.z, b.w); }
    void rotY(f32 a) { f32 c, s, t; t = x; c = cos(a); s = sin(a); x = x * c + z * s; z = t * -s + z * c; }
    void set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } };
#define SHARED_OWN_V4
#include "include/shared/character.h"
typedef struct Anim {
    char p0[8];
    f32 len;
    char pc[0x14 - 0xc];
    f32 ox, oy, oz;
} Anim;
typedef struct Skeleton {
    char p0[0xc];
    Anim *a[1];
} Skeleton;
struct Act1e_RollAround : Activity {
    V4 tgt;
    V4 dst;
    u8 has;
    u8 dir;
    f32 x34;
    Act1e_RollAround(Character *c, Character *t, u8 dir_, f32 ang);
    virtual void v0();
};
extern "C" char D_803c8678[];
extern "C" f32 sda_m7528;
extern "C" f32 sda_m7fd8;
extern "C" void Tactics_NotifyAttackAllowed(void *, int, int);
extern "C" void Burns_ExtinguishSoon(void *, Character *, f32);
extern "C" void SoundSystem_PlayCharacterSound(Character *, int, int);
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
extern "C" void Tactics_NotifyRoll(void *, V4 *);
extern "C" double cos(double);
extern "C" double sin(double);
static inline void rot(f32 *ox, f32 *oz, f32 x, f32 z, f32 s, f32 c) {
    *ox = x * s + z * c;
    *oz = x * -c + z * s;
}
static inline void rot(f32 *x, f32 *z, f32 a) { f32 t = *x; f32 s = cos(a); f32 c = sin(a); *x = *x * s + *z * c; *z = t * -c + *z * s; }
static inline Anim *anim(Character *c) { return c->anim.skeleton->a[c->anim.clip_id]; }
static inline f32 f2t(int f) { return 0.05f * (f32)f; }
static inline void setanim(Character *c, int id, int loop) {
    if (c->anim.flags.b0) ActorAnimView_CaptureBlendPose(&c->anim);
    c->anim.clip_id = id;
    c->anim.time = 0.0f;
    c->anim.speed = 1.0f;
    c->anim.frame = c->anim.time / 0.05f;
    c->anim.flags.b0 = loop;
    if (loop) {
        c->anim.loop_start = c->anim.time;
        c->anim.loop_end_frame = c->anim.frame + 2;
        c->anim.loop_length = f2t(c->anim.loop_end_frame) - c->anim.loop_start;
    }
    MatrixBlock_StartClip(&c->anim, &c->anim);
}
Act1e_RollAround::Act1e_RollAround(Character *c, Character *t, u8 dir_, f32 ang) : Activity(c, 30) {
    has = 0;
    c->state30c.b2 = 1;
    f2 = 0;
    f1 = 0;
    if (t) {
        tgt.x = t->pos.x;
        tgt.y = t->pos.y;
        tgt.z = t->pos.z;
        tgt.w = t->pos.w;
        has = 1;
    }
    dir = dir_;
    Tactics_NotifyAttackAllowed(&c->health, 1, 1);
    if (c->flags239.b6) Burns_ExtinguishSoon(D_803c8678, c, 0.5f);
    SoundSystem_PlayCharacterSound(c, 0x2c, -1);
    if (dir_) setanim(c, 0x26, 1);
    else setanim(c, 0x27, 1);
    c->flags233.b7 = 1;
    c->phys_enabled = 0;
    if (has) {
        /* aim: distance to the target, leap speed over the animation length */
        f32 dx, dy, dz, ww, d2, dur;
        f32 sn, cs, rx, rz;
        dx = c->pos.x - tgt.x;
        dz = c->pos.z - tgt.z;
        dur = anim(c)->len - sda_m7528;
        dy = c->pos.y - tgt.y;
        d2 = My_sqrtf(dx * dx + dz * dz);
        x34 = ((f32)(ang * d2) - 2.5f) / dur;
        c->vel = V4(0.0f, 0.0f, 0.0f, ww);
        if (dir) {
            sn = cos(ang);
            cs = sin(ang);
            rot(&rx, &rz, dx, dz, sn, cs);
        } else {
            ang = -ang;
            sn = cos(ang);
            cs = sin(ang);
            rot(&rx, &rz, dx, dz, sn, cs);
        }
        dst = tgt + V4(rx, dy, rz, ww);
    } else {
        f32 a = c->yaw;
        Anim *an = anim(c);
        f32 x, y, z, w;
        x = an->ox;
        y = an->oy;
        z = an->oz;
        rot(&x, &z, a);
        V4 o(x, y, z, w);
        dst = c->pos + o * sda_m7fd8;
        f32 inv = 1.0f / anim(c)->len;
        c->vel = o * inv;
    }
    Tactics_NotifyRoll(&c->health, &dst);
}
void use_d(Character *c, Character *t, u8 d, f32 a) { new Act1e_RollAround(c, t, d, a); }

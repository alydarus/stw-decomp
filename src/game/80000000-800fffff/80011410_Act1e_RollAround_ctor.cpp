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
typedef struct F8 { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; } F8;
typedef struct Anim {
    char p0[8];
    f32 len;
    char pc[0x14 - 0xc];
    f32 ox, oy, oz;
} Anim;
typedef struct AnimTab {
    char p0[0xc];
    Anim *a[1];
} AnimTab;
typedef struct Character {
    char p0[0x14];
    V4 pos;
    V4 vel;
    char p34[0x44 - 0x34];
    u8 phys_enabled;
    char p45[0x50 - 0x45];
    f32 ang;
    char p54[0xe0 - 0x54];
    char anim[0x188 - 0xe0];
    AnimTab *skeleton;
    char p18c[0x194 - 0x18c];
    int anim_frame;
    f32 anim_time;
    f32 anim_rate;
    f32 anim_time_prev;
    f32 anim_frame_err;
    int anim_frame_end;
    int anim_id;
    F8 anim_flags;
    char p1b1[0x233 - 0x1b1];
    F8 flags233;
    char p234[0x239 - 0x234];
    F8 flags239;
    char p23a[0x30c - 0x23a];
    F8 state30c;
    char p30d[3];
    char health[4];
} Character;
struct Activity {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Character *owner;
    int id;
    virtual void v0();
    Activity(Character *o, int i) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(o), id(i) {}
};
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
extern "C" void Tactics_PostNote40000(void *, int, int);
extern "C" void Burns_ExtinguishSoon(void *, Character *, f32);
extern "C" void fn_8015e46c(Character *, int, int);
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
extern "C" void fn_800a040c(void *, V4 *);
extern "C" double cos(double);
extern "C" double sin(double);
static inline void rot(f32 *ox, f32 *oz, f32 x, f32 z, f32 s, f32 c) {
    *ox = x * s + z * c;
    *oz = x * -c + z * s;
}
static inline void rot(f32 *x, f32 *z, f32 a) { f32 t = *x; f32 s = cos(a); f32 c = sin(a); *x = *x * s + *z * c; *z = t * -c + *z * s; }
static inline Anim *anim(Character *c) { return c->skeleton->a[c->anim_id]; }
static inline f32 f2t(int f) { return 0.05f * (f32)f; }
static inline void setanim(Character *c, int id, int loop) {
    if (c->anim_flags.b7) ActorAnimView_CaptureBlendPose(c->anim);
    c->anim_id = id;
    c->anim_time = 0.0f;
    c->anim_rate = 1.0f;
    c->anim_frame = c->anim_time / 0.05f;
    c->anim_flags.b7 = loop;
    if (loop) {
        c->anim_time_prev = c->anim_time;
        c->anim_frame_end = c->anim_frame + 2;
        c->anim_frame_err = f2t(c->anim_frame_end) - c->anim_time_prev;
    }
    MatrixBlock_StartClip(c->anim, c->anim);
}
Act1e_RollAround::Act1e_RollAround(Character *c, Character *t, u8 dir_, f32 ang) : Activity(c, 30) {
    has = 0;
    c->state30c.b5 = 1;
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
    Tactics_PostNote40000(c->health, 1, 1);
    if (c->flags239.b1) Burns_ExtinguishSoon(D_803c8678, c, 0.5f);
    fn_8015e46c(c, 0x2c, -1);
    if (dir_) setanim(c, 0x26, 1);
    else setanim(c, 0x27, 1);
    c->flags233.b0 = 1;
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
        f32 a = c->ang;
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
    fn_800a040c(c->health, &dst);
}
void use_d(Character *c, Character *t, u8 d, f32 a) { new Act1e_RollAround(c, t, d, a); }

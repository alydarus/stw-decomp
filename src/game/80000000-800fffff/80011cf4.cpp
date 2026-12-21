/* 80011cf4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__5Leap2FP2ChP2Ch; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
/* Ch layout from include/character_generated.h. The leap clears phys_enabled (+0x44) and starts the animation at frame zero (+0x194, +0x198). */
/* GC unset w stores at 80012074/80012220 (f29), 80012398/8001242c (f28) and 800124bc/800124f4 (f29).
   GC 8001211c/80012124 and 800122e0/800122e8 read the stored float as integer bits.
   skeleton_generated.h gives 0x184 anim_data entries at +0xc for IDs including 0x26 and 0x27. */
#include "match/ctx.h"

/* Same class family as the exact sibling 80011410 (Leap). Source shape from the Xbox twin (code at 0x76db8..0x77066): d = target - owner; atan2(d.x, d.z);
   n = d.Normalise(); tgt = owner + (target + n * k - owner) * K; then RotY of the difference. Pointer pg: Xbox passes the address of that difference to
   operator* (0x76e83 / 0x76e8a) and the DOL keeps it on the stack (stfs f1/f6/f5 to 0x10/0x14/0x18(r1) at 0x800121f4..0x8001220c);
   without the pointer exactly these three stores are missing (531 words instead of 534). */
/* ORIGINAL READS UNSET VALUE: the w of the vectors is never set (DOL stfs f29 0x2c(r1), f29 / f28 to tgt.w, dst.w, vel.w) (fix for PC port: w = 0 in the constructors). */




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
extern "C" double fn_802d17a8(double);
extern "C" double fn_802d1d10(double);
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
    f32 Len() const { return My_sqrtf(x * x + y * y + z * z); }
    V4 &Normalise() { f32 inv = 1.0f / Len(); x *= inv; y *= inv; z *= inv; return *this; }
    void set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } };
static inline V4 operator*(const V4 &a, f32 k) { return V4(a.x * k, a.y * k, a.z * k); }
static inline V4 operator-(const V4 &a, const V4 &b) { return V4(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline V4 operator+(const V4 &a, const V4 &b) { return V4(a.x + b.x, a.y + b.y, a.z + b.z); }
typedef struct F8 { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; } F8;
typedef struct Anim {
    char p0[8];
    f32 len;
    char pc[0x14 - 0xc];
    f32 ox, oy, oz;
} Anim;
typedef struct AnimTab {
    char p0[0xc];
    Anim *anim_data[0x184];
} AnimTab;
struct Hd { F8 f; char p1[3]; f32 ang; };
typedef struct Ch {
    char p0[0x14];
    V4 pos;
    V4 vel;
    char p34[0x44 - 0x34];
    u8 phys_enabled;
    char p45[0x50 - 0x45];
    f32 ang;
    char p54[0xbc - 0x54];
    struct Hd *progress;
    char pc0[4];
    int char_type;
    char pc8[0xe0 - 0xc8];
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
    char health[0x44];
} Ch;
struct Activity {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Ch *owner;
    int id;
    virtual void v0();
    Activity(Ch *o, int i) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(o), id(i) {}
};
extern "C" char D_803c8678[];
extern "C" f32 sda_m7528;
extern "C" f32 sda_m7fd8;
extern "C" void fn_800a0798(void *, int, int);
extern "C" void fn_801be0c4(void *, Ch *, f32);
extern "C" void fn_8015e46c(Ch *, int, int);
extern "C" void fn_8007b3ec(void *);
extern "C" void fn_800abb38(void *, void *);
extern "C" void fn_800a040c(void *, V4 *);
extern "C" double fn_802d17a8(double);
extern "C" double fn_802d1d10(double);
static inline void rot(f32 *ox, f32 *oz, f32 x, f32 z, f32 s, f32 c) {
    *ox = x * s + z * c;
    *oz = x * -c + z * s;
}
static inline void rot(f32 *x, f32 *z, f32 a) { f32 t = *x; f32 s = fn_802d17a8(a); f32 c = fn_802d1d10(a); *x = *x * s + *z * c; *z = t * -c + *z * s; }
static inline Anim *anim(Ch *c) { return c->skeleton->anim_data[c->anim_id]; }
static inline f32 f2t(int f) { return 0.05f * (f32)f; }
static inline void setanim(Ch *c, int id, int loop) {
    if (c->anim_flags.b7) fn_8007b3ec(c->anim);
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
    fn_800abb38(c->anim, c->anim);
}
extern "C" double fn_802d1ea0(double, double);
static inline void cp3(V4 *p, const V4 &v) { p->x = v.x; p->y = v.y; p->z = v.z; }
static inline f32 Lead(Ch *t) { f32 k = 1.5f; if (t->char_type == 0x1f) k = 2.0f; return k; }
static inline void Mul(V4 *o, const V4 *a, f32 k) { o->set(a->x * k, a->y * k, a->z * k); }

extern "C" f32 sda_m7fd4;
extern "C" f32 sda_m7fd0;
extern "C" double fn_802d1ea0(double, double);
static inline int rndi(f32 q) { if (q >= 0.0f) return (int)(0.5f + q); return (int)(q - 0.5f); }
static inline f32 wrap(f32 v, f32 p) { return v - p * (f32)rndi(v / p); }
static inline bool Has(Hd *h) { bool b = h->f.b7; return b; }
static inline f32 Heading(Ch *e) { bool b = Has(e->progress); if (b) return e->progress->ang; return e->ang; }
struct Leap2 : Activity {
    V4 tgt;
    V4 dst;
    u8 has;
    u8 dir;
    u8 x32;
    u8 x33;
    f32 x34;
    Leap2(Ch *c, Ch *t);
    virtual void v0();
};
Leap2::Leap2(Ch *c, Ch *t) : Activity(c, 30) {
    f32 ang = 3.1415927f;
    has = 0;
    c->state30c.b5 = 1;
    f2 = 0;
    f1 = 0;
    if (t) has = 1;
    dir = 1;
    c->flags233.b0 = 1;
    c->phys_enabled = 0;
    if (c->flags239.b1) fn_801be0c4(D_803c8678, c, 0.5f);
    fn_8015e46c(c, 0x2c, -1);
    if (wrap(Heading(c) - c->ang, 6.2831855f) > 0.0f) dir = 0;
    if (dir) setanim(c, 0x26, 1);
    else setanim(c, 0x27, 1);
    if (has) {
        V4 d = t->pos - c->pos;
        fn_802d1ea0(d.x, d.z);
        f32 k = Lead(t);
        has = 1;
        V4 n = d.Normalise();
        V4 e = t->pos + n * k;
        V4 g;
        V4 *pg = &g;
        cp3(pg, e - c->pos);
        V4 r;
        Mul(&r, pg, sda_m7fd4);
        tgt = c->pos + r;
    }
    if (has) {
        V4 d = c->pos - tgt;
        f32 dur = anim(c)->len;
        f32 r = 3.1415927f * My_sqrtf(d.x * d.x + d.z * d.z);
        f32 s = r - 2.5f;
        f32 rx, rz;
        if (s > 4.5f) {
            ang *= 7.0f / r;
            s = 4.5f;
        }
        x34 = s / dur;
        c->vel = V4(0.0f, 0.0f, 0.0f);
        ang *= 0.95f;
        if (dir) {
            f32 sn = fn_802d17a8(ang);
            f32 cs = fn_802d1d10(ang);
            rot(&rx, &rz, d.x, d.z, sn, cs);
        } else {
            ang = -ang;
            f32 sn = fn_802d17a8(ang);
            f32 cs = fn_802d1d10(ang);
            rot(&rx, &rz, d.x, d.z, sn, cs);
        }
        dst = tgt + V4(rx, d.y, rz);
    } else {
        f32 a = c->ang;
        Anim *an = anim(c);
        V4 o;
        o.x = an->ox;
        o.y = an->oy;
        o.z = an->oz;
        rot(&o.x, &o.z, a);
        dst = c->pos + o * sda_m7fd0;
        f32 inv = 1.0f / anim(c)->len;
        c->vel = o * inv;
    }
    x32 = 0;
    x33 = 0;
}
void use_d(Ch *c, Ch *t) { new Leap2(c, t); }

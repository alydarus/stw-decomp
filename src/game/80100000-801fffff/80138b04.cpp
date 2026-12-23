/* 80138b04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80138b04__FP1O */
//CPP
#include "match/ctx.h"

/* 80138b04: copy the leader position to the steering point, move the target to the follow point (or to the group anchor when close),
 * probe the path to it, and report the free distance in one of 8 facing sectors. Xbox twin 0xbf070.
 * - All three differences (Xbox 0xbf0a6, 0xbf126, 0xbf1bd) call one plain operator- (0x1ad760); so does this source.
 * - LenSq() works on a copy of the vector, as in the exact 801e148c (same member, same use on a difference) and 8023ffd0:
 *   the DOL holds the difference at 0x20(r1) and its copy at 0x10(r1) (80138b7c..80138bb4).
 * - Normalise() has its own square root (Xbox 0x1ad8b0), then comes operator*= (0x1ad2e0); Length() is Xbox 0x1ad980.
 * - tgt is copied member by member: the DOL reads x30 again at 80138c10..80138c34, which a whole-struct assignment does not do.
 * - Sector() is Xbox 0xa0550, the same 8-way test as in the exact 800a1898.
 * - Busy(), HasT() and Retarget() are the helpers of the exact 80135100 and 80137a28, on the same object. */
typedef unsigned char u8;
typedef float f32;
extern "C" double __frsqrte(double);
extern f32 D_804782E0[16];
extern float sda_m7e30;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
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
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float a, float b, float c) : x(a), y(b), z(c) {}
    V4(const V4 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {} /* ORIGINAL READS UNSET VALUE: the copy made in LenSq() takes w of a difference, which is never set; the DOL loads it from 0x2c(r1) (80138b20) and stores it to 0x1c(r1) (80138b34) (fix for PC port) */
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
    V4 operator+(const V4 &b) const { return V4(x + b.x, y + b.y, z + b.z); }
    void operator*=(float s) { x *= s; y *= s; z *= s; }
    float Dot() const { return x * x + y * y + z * z; }
    float LenSq() const { V4 t(*this); return t.x * t.x + t.y * t.y + t.z * t.z; }
    float Length() const { return My_sqrtf(Dot()); }
    void Normalise() { float s = 1.0f / My_sqrtf(Dot()); x *= s; y *= s; z *= s; }
};
struct Col { char c; };
struct A { char p0[0x14]; V4 pos; char p24[0xa8 - 0x24]; float xa8; char pac[0x450 - 0xac]; Col col; };
struct G { char p0[0x450]; Col col; char p451[0x4fb - 0x451]; u8 x4fb; };
struct P {
    char p0[0x234]; F8 f234; char p235[0x23a - 0x235]; F8 f23a; char p23b[0x564 - 0x23b];
    void *x564; char p568[4]; F8 f56c; char p56d[0x5d1 - 0x56d]; F8 f5d1;
};
struct Mover {
    u8 Busy() const { if (f66.a3) return 1; return x24->x4fb; }
    char p0[0x24]; G *x24; char p28[4]; void *x2c; V4 x30; V4 x40; P *x50; char p54[0x65 - 0x54]; F8 f65; F8 f66;
};
struct C { char p0[0x128]; F8 f128; };
struct S { char p0[0x14]; V4 pos; char p24[0x310 - 0x24]; char x310[4]; };
struct O { char p0[0x28]; C *x28; A *x2c; char p30[4]; Mover *x34; char p38[4]; S *x3c; char p40[4]; V4 x44; char p54[0x7c - 0x54]; F8 f7c; };
extern "C" u8 fn_8008a818(Col *, V4 *, V4 *, V4 *);
extern "C" void fn_8008c880(Col *, V4 *, void *);
extern "C" void fn_80127174(void *);
extern "C" void BlockPlace__7TacticsFUcf(void *, u8, float);
extern "C" void OpenPlace__7TacticsFUcf(void *, u8, float);
static inline u8 Sector(const V4 &d)
{
    switch ((d.x >= 0.0f) | ((d.z >= 0.0f) << 1)) {
    case 3:
        if (d.x < 0.41421357f * d.z) return 0;
        else if (d.x < 2.4142134f * d.z) return 1;
        else return 2;
    case 1:
        if (d.x < 0.41421357f * -d.z) return 4;
        else if (d.x < 2.4142134f * -d.z) return 3;
        else return 2;
    case 2:
        if (-d.x < 0.41421357f * d.z) return 0;
        else if (-d.x < 2.4142134f * d.z) return 7;
        else return 6;
    case 0:
        if (-d.x < 0.41421357f * -d.z) return 4;
        else if (-d.x < 2.4142134f * -d.z) return 5;
        else return 6;
    default:
        return 0;
    }
}
static inline u8 HasT(P *t) { u8 r = 0; if (t->x564 && !t->f56c.a2) r = 1; return r; }
static inline void Retarget(Mover *x)
{
    V4 *p = &x->x40;
    P *g;
    x->f66.a3 = 0;
    x->f66.a2 = 0;
    g = x->x50;
    if (g && g->f23a.a3) {
        x->f66.a2 = 1;
        fn_80127174(x->x2c);
    } else if (g && g->f234.a0 && !HasT(g) && !g->f5d1.a2) {
        x->f66.a3 = 1;
    } else if (g) {
        fn_8008c880(&x->x24->col, p, g);
    }
}
extern "C" void fn_80138b04(O *o)
{
    V4 tgt;
    V4 res;
    u8 ok = 1;
    u8 dir;
    float h;
    o->x44 = o->x2c->pos;
    {
        float l2 = (o->x2c->pos - o->x34->x30).LenSq();
        if (l2 < 100.0f) {
            if (o->f7c.a7 || l2 < 0.1f * 0.1f) {
                tgt.x = o->x3c->pos.x;
                tgt.y = o->x3c->pos.y;
                tgt.z = o->x3c->pos.z;
                tgt.w = o->x3c->pos.w;
                o->f7c.a7 = 0;
            } else {
                tgt.x = o->x34->x30.x;
                tgt.y = o->x34->x30.y;
                tgt.z = o->x34->x30.z;
                tgt.w = o->x34->x30.w;
                o->f7c.a7 = 1;
            }
        } else {
            V4 d;
            d = o->x34->x30 - o->x44;
            if (d.Dot() > 9.0f) {
                d.Normalise();
                d *= sda_m7e30;
                tgt = d + o->x44;
            } else {
                ok = 0;
            }
        }
    }
    if (!ok) return;
    {
        C *c = o->x28;
        c->f128.a4 = 1;
        c->f128.a3 = 0;
    }
    {
        u8 hit = fn_8008a818(&o->x2c->col, &o->x44, &tgt, &res);
        V4 d;
        d = o->x2c->pos - o->x34->x40;
        dir = Sector(d);
        h = d.Length() - 1.25f * o->x2c->xa8;
        if (hit == 1) {
            Mover *e;
            o->f7c.a1 = 1;
            e = o->x34;
            e->f65.a0 = 1;
            e->f65.a1 = 1;
            if (!e->Busy()) Retarget(e);
            BlockPlace__7TacticsFUcf(o->x3c->x310, dir, h);
        } else {
            OpenPlace__7TacticsFUcf(o->x3c->x310, dir, h);
        }
    }
    o->x28->f128.a4 = 0;
}

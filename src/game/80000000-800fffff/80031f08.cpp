/* 80031f08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80031f08 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

#include "match/ctx.h"

static inline void s3f_(float *v, float a, float b, float c) { v[0] = a; v[1] = b; v[2] = c; }
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned u32;
struct H;
extern "C" u8 fn_80264810(void *);
struct Q {
    u32 w0; char p[0x74]; H *owner; char pad[6]; u16 h82; u32 id;
    bool alive() { return h82 || (w0 && fn_80264810(this)); }
    bool match(H *h, u32 k) {
        bool r = false;
        if (h == owner && k == id) r = alive();
        return r;
    }
};
struct P { Q *q; };
struct H {
    u32 id; void *obj; u8 f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; P *p;
    bool valid() {
        if (!f0) return false;
        if (p) return p->q->match(this, id);
        return false;
    }
};
struct TT { char p[0x2d8]; int a, b; };
extern "C" void *fn_8015e8dc(TT *, int);
extern "C" void fn_801806ac(void *, void *);
extern "C" void fn_80180b20(void *, void *);
extern float sda2_m7c40;
extern char sda13_m6630;
extern "C" int fn_80206120(void *, int);
typedef struct { float x, y, z, w; } V4;
struct TT2 { char p[0x14]; float x14, x18, x1c; char p20[0x50 - 0x20]; float x50; };
extern "C" double fn_802d17a8(double);
extern "C" double fn_802d1d10(double);
extern float sda2_m7c70;
struct O2 { char p[0x20]; TT *x20; char q[0x5c - 0x24]; float x5c, x60, x64, x68; int x6c, x70; float x74; H h; };
extern "C" void fn_80020bdc(void *, V4 *, int);
extern "C" void fn_80020ed4(void *, V4 *, V4 *, int);
extern "C" float fn_80206100(void *);
static inline int rndi(float q) { return q >= 0.0f ? (int)(0.5f + q) : (int)(q - 0.5f); }
static inline float wrap(float v) { return v - 6.2831855f * (float)rndi(v / 6.2831855f); }
static inline void mk(V4 *v, double x, double y, double z) { v->x = x; v->y = y; v->z = z; }
static inline float fs(float a) { return fn_802d17a8(a); }
static inline float fc(float a) { return fn_802d1d10(a); }
static inline void rotp(V4 *v, float a) {
    float x = v->x;
    float sn = fn_802d17a8(a);
    float cs = fn_802d1d10(a);
    v->x = v->x * sn + v->z * cs;
    v->z = x * -cs + v->z * sn;
}
static inline void rot(V4 *v, float a) {
    float x = v->x;
    float sn = fs(a);
    float cs = fn_802d1d10(a);
    v->x = v->x * sn + v->z * cs;
    v->z = x * -cs + v->z * sn;
}
static inline void first0(O2 *o) {
    V4 v; V4 *pv = &v;
    V4 pos;
    mk(pv, 0.0f, 0.0f, 1.0f);
    rot(pv, ((TT2 *)o->x20)->x50);
    {
        TT2 *t = (TT2 *)o->x20;
        s3f_(&pos.x, t->x14 + v.x, t->x18 + v.y, t->x1c + v.z);
        fn_80020bdc((char *)t + 0x24c, &pos, 1);
    }
}
static inline void first1(O2 *o, V4 *u) {
    V4 v; V4 *pv = &v;
    V4 pos;
    mk(pv, 0.0f, 0.0f, 1.0f);
    rotp(pv, ((TT2 *)o->x20)->x50);
    {
        TT2 *t = (TT2 *)o->x20;
        s3f_(&pos.x, t->x14 + v.x, t->x18 + v.y, t->x1c + v.z);
        fn_80020ed4((char *)t + 0x24c, &pos, u, 1);
    }
}
static inline void tail(O2 *o, float a, float z, float w) {
    V4 v; V4 *pv = &v;
    mk(pv, 0.0f, 0.0f, z);
    rot(pv, a);
    {
        TT2 *t = (TT2 *)o->x20;
        float sx, sz, sy;
        sx = t->x14 + v.x;
        sz = t->x1c + v.z;
        sy = t->x18 + v.y;
        o->x5c = sx;
        o->x60 = sy;
        o->x64 = sz;
        o->x68 = w;
    }
    { TT *t = o->x20; t->a = 0xd3; t->b = 0; }
}
extern "C" void fn_80031f08(O2 *o) {
    float w; /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores the saved f31 to o->x68 in tail() (fix for PC port) */
    o->x70 = o->x6c;
    switch (fn_80206120(&sda13_m6630, 4)) {
    case 0:
        o->x6c = 4;
        first0(o);
        { float b = ((TT2 *)o->x20)->x50; tail(o, wrap(b + 3.1415927f * (0.5f - fn_80206100(&sda13_m6630))), -1.0f, w); }
        break;
    case 1: {
        V4 u;
        o->x6c = 4;
        s3f_(&u.x, 0.0f, 4.0f, 5.0f);
        first1(o, &u);
        { float b = ((TT2 *)o->x20)->x50; tail(o, wrap(b + 3.1415927f * (0.5f - fn_80206100(&sda13_m6630))), -1.0f, w); }
        break;
    }
    default:
        o->x6c = 5;
        tail(o, wrap(((TT2 *)o->x20)->x50), -2.0f, w);
        break;
    }
    if (!o->h.valid()) {
        void *r = fn_8015e8dc(o->x20, 0x34);
        if (r) {
            fn_801806ac(&o->h, r);
            fn_80180b20(&o->h, (char *)o->x20 + 0x14);
        }
    }
}

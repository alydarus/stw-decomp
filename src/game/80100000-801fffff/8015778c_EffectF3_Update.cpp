/* 8015778c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EffectF3_Update */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern "C" double __frsqrte(double);
extern "C" float D_804782E0[];

static inline int fpcls(float x)
{
    switch ((*(int *)&x) & 0x7f800000) {
    case 0x7f800000:
        if ((*(int *)&x) & 0x7fffff) return 1;
        return 2;
    case 0:
        if ((*(int *)&x) & 0x7fffff) return 5;
        return 3;
    }
    return 4;
}

static inline float sqrtf_(float x)
{
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (float)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        if (fpcls(x) == 1) return D_804782E0[0];
        return x;
    }
}

struct V4 {
    float x, y, z, w;
    V4() {}
    V4(const V4 &o) { x = o.x; y = o.y; z = o.z; }
    V4(float a, float b, float c) { x = a; y = b; z = c; }
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    float len2() const { return x * x + y * y + z * z; }
};
static inline V4 operator-(const V4 &a, const V4 &b) { return V4(a.x - b.x, a.y - b.y, a.z - b.z); }

struct M { char p0[0xc]; float xc; char p10[0xc]; float x1c; char p20[0xc]; float x2c; };
struct X { int x0; char p4[4]; u32 x8; char pc[4]; u32 x10; char p14[8]; float x1c; float x20; float x24; };
struct Node { char p0[8]; Node *next; };
struct Slot { Node *head; int x4; u8 cnt; };
struct SD { u16 x0; u16 x2; Slot *x4; };
struct R { int a, b; };
struct L { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void f18(V4 *); };
struct T {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5();
    virtual void d6(); virtual u8 f24();
    L *x4; X *x8; u8 xc;
};

extern "C" M D_8044ac18;
extern "C" SD sda_m6e10;
extern "C" R sda_m6630;
extern "C" u8 sda_m6cf8[8];
extern "C" float D_803a9268[];
extern "C" float D_803a9290[];
extern "C" u32 D_803a9240[];
extern "C" V4 D_803a90bc[];
extern "C" T *D_803a910c[];
extern "C" int Rng_int(R *, int);
extern "C" u8 SoundStreams_IsPlaying(u32);
extern "C" u8 SoundStreams_IsStarting(u32);
extern "C" void SoundStreams_Stop(u32);

static inline V4 campos(const M *m) { return V4(m->xc, m->x1c, m->x2c); }

static inline int getx0(X *x) { int r = x->x0; return r; }
extern "C" void EffectF3_Update(T *t, V4 *__restrict pos)
{
    X *x = t->x8;
    u32 k = x->x10;
    if (x->x10 == 4 && t->xc && (x->x8 & 0x100)) {
        M *m = &D_8044ac18;
        V4 c; V4 *pc = &c; c.x = m->xc; c.y = m->x1c; c.z = m->x2c;
        V4 d = c - *pos; V4 *pd = &d;
        if (d.len2() < x->x24) {
            SD *sd = &sda_m6e10;
            int x0 = getx0(x);
            int r = Rng_int(&sda_m6630, ((u8 *)&sd->x4[x0 * sd->x2])[8] - 1);
            Node *p = sd->x4[x0 * sd->x2].head;
            int i = 0;
            while (p) {
                if (i == r) break;
                p = p->next;
                i++;
            }
            V4 c2; V4 *pc2 = &c2; c2.x = m->xc; c2.y = m->x1c; c2.z = m->x2c;
            V4 d2 = c2 - *pos; V4 *pd2 = &d2;
            float len = sqrtf_(d2.len2());
            float b = D_803a9268[k];
            float a = t->x8->x1c - t->x8->x20 * len;
            if (!t->f24()) {
                u8 sel = 0;
                if (!SoundStreams_IsPlaying(k) && !SoundStreams_IsStarting(k)) {
                    if (D_803a9290[k] <= a) sel = 1;
                } else if (a >= b && t->x8->x0 != D_803a9240[k]) {
                    if (D_803a9290[k] <= a) sel = 1;
                }
                if (sel) {
                    D_803a910c[k] = t;
                    D_803a90bc[k] = *pos;
                    sda_m6cf8[k] = 0;
                    D_803a9290[k] = a;
                }
            }
        } else {
            if (t->f24()) SoundStreams_Stop(k);
        }
        if (t->x4) t->x4->f18(pos);
    }
}

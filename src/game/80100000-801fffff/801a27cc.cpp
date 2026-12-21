/* 801a27cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a27cc; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Effect of the material "app_glowballs" (0x801a181c): glows of 0x5c bytes with three sprites, and partners of 0x1e0 bytes with 64 sprites.
   The orders list the ones in use first.
   A sprite is a page and its index in the page (0x80220e98 draws the page: size word at +0xc of an entry, picture at +0x100, colour at +0x140, angle at +0x180). */
//CPP
#include "match/ctx.h"

// 801a27cc: trail emitter. Spawns up to 64 pool particles along the segment from o->pos to the target, then ages them.
// Pool layout and access idioms follow the exact sibling 801a03c8 (Pool { R r[20]; C4 c[16]; u8 x180[16]; },
// byte and colour slots addressed as (T *)((char *)array + i * (int)sizeof(T))), and 801a0c4c (V4 t, dir with pt/pd
// pointers: the DOL stores the copy t at 0x28..0x34(r1), 0x801a2ab8..0x801a2af4, and never reads it). The (float)(double) component casts are
// those of twin 800389f8. The packed fade word goes through a u32/f32 union as in 801a2d54: the DOL keeps it in memory at 0x10(r1) (stw/lwz/stw/lfs, 0x801a2cb0..0x801a2ce0).
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float a, float b, float c) : x(a), y(b), z(c) {}
    float LenSq() const { return x * x + y * y + z * z; }
    float Len() const;
    void Scale(float k) { x *= k; y *= k; z *= k; }
    void Normalize();
};

typedef struct C4 { u8 r, g, b, a; } C4;
typedef struct Vx { float x, y, z; union { u32 i; float f; } w; } Vx;
struct Buf { Vx v[20]; C4 c[16]; u8 angle[16]; };
struct E {
    Buf *buf; char p4[2]; u16 h;
    Vx *V() const { return (Vx *)((char *)buf->v + h * (int)sizeof(Vx)); }
    bool Free() const { return V()->w.i == 0xffffffff; }
    void SetPos(float x, float y, float z) { Vx *v = V(); v->x = x; v->y = y; v->z = z; }
    void SetW(float w) { V()->w.f = w; }
    void SetAngle(int k) { *(u8 *)((char *)buf->angle + h * (int)sizeof(u8)) = k; }
    void SetColor(u8 r, u8 g, u8 b, u8 a) { C4 *c = (C4 *)((char *)buf->c + h * (int)sizeof(C4)); c->r = r; c->g = g; c->b = b; c->a = a; }
};

typedef struct T { char p0[0x18]; V4 *at; } T;
typedef struct P { char p0[0xc]; char xc[4]; } P;
typedef struct O {
    P *x0;
    char p4[4];
    int x8;
    char pc[0x8c - 0xc];
    s8 life[64];
    E *tab[64];
    V4 pos;
    T *glow;
    E *Get(u32 i) const { return tab[i]; }
} O;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
extern C4 sda2_m519c;
extern const float sda2_m5198;
extern void fn_8019a710(void *, E *);
extern void fn_8019a768(void *, E *);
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
inline float sqrt(float x) { return My_sqrtf(x); } /* float overload of <cmath> */
inline float V4::Len() const { return sqrt(LenSq()); }
inline void V4::Normalize() { float k = 1.0f / Len(); Scale(k); }
inline V4 operator-(const V4 &a, const V4 &b) { return V4(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline float Per(float a, int n) { float r = a / (float)n; return r; }
extern "C" void fn_801a27cc(O *o, u8 flag) {
    V4 *tp = o->glow->at;
    u32 raw;
    int n;
    V4 d = *tp - o->pos;
    float len = d.Len();
    raw = (int)(len / 0.05f);
    n = raw;
    if (raw > 64) n = 64;
    if (n != 0) {
        float step = Per(len, n);
        V4 t;
        V4 dir = d; /* ORIGINAL READS UNSET VALUE: d.w is never set (V4(x,y,z) ctor); the DOL stores the never-written f2 to dir.w (stfs f2 0x24(r1) at 0x801a29a4) and copies it to t.w (0x801a2ab8) (fix for PC port) */
        V4 *pt = &t;
        V4 *pd = &dir;
        float sx, sy, sz;
        float px, py, pz, pw;
        u32 slot;
        int k;
        float wv;
        pd->Normalize();
        pt->x = pd->x;
        pt->y = pd->y;
        pt->z = pd->z;
        pt->w = pd->w;
        sx = (float)(double)pd->x * step;
        sy = (float)(double)pd->y * step;
        sz = (float)(double)pd->z * step;
        C4 c = sda2_m519c;
        wv = sda2_m5198;
        px = o->pos.x;
        py = o->pos.y;
        pz = o->pos.z;
        pw = o->pos.w;
        slot = 0;
        for (k = 0; k < (int)n; k++) {
            for (; slot < 64; slot++) {
                E *e = o->Get(slot);
                if (e->Free()) {
                    fn_8019a710(o->x0->xc, e);
                    px += sx;
                    py += sy;
                    pz += sz;
                    o->x8++;
                    e->SetPos(px, py, pz);
                    e->SetW(wv);
                    e->SetAngle(0);
                    e->SetColor(c.r, c.g, c.b, c.a);
                    *(s8 *)((char *)o->life + slot * (int)sizeof(s8)) = 6;
                    break;
                }
            }
            if (slot == 64) break;
        }
        o->pos.x = px;
        o->pos.y = py;
        o->pos.z = pz;
        o->pos.w = pw;
    }
    if (flag) {
        int left = o->x8;
        u32 slot;
        for (slot = 0; slot < 64 && left != 0; slot++) {
            E *e = o->Get(slot);
            Vx *v = e->V();
            if (v->w.i != 0xffffffff) {
                left--;
                if (--*(s8 *)((char *)o->life + slot * (int)sizeof(s8)) <= 0) {
                    v->w.i = 0xffffffff;
                    fn_8019a768(o->x0->xc, e);
                    o->x8--;
                } else {
                    union { int i; float f; } packed;
                    int *n = &packed.i;
                    *n = (e->V()->w.i >> 16) - 6;
                    if (*n < 0) *n = 0;
                    *n = *n | (*n << 16);
                    e->V()->w.f = packed.f;
                }
            }
        }
    }
}

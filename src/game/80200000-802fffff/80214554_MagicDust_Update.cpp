/* 80214554 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MagicDust_Update */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} V4(const V4 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {} V4 &RotY(f32 a); V4 &RotX(f32 a); };
struct F8 { u8 a, b, c, d, e, f, g, h; F8() : a(0), b(0), c(0), d(0), e(0), f(0), g(0), h(0) {} };
struct Rng { int a; };
struct Cnt { int n; };
struct Rg { char p0[0x48]; f32 lo, hi; };
struct T { char p0[4]; char pos[0x10]; int step; f32 pause; f32 t; char p20[0x28 - 0x20]; int type; Cnt *cnt; Rg *rg; };    /* started by MagicDusts_Start 80214f50 */
struct Tab { int a[16]; };
extern "C" {
extern void *sda13_m6a54;
extern Rng sda13_m6630;
extern Tab D_803dfbf4;
extern Tab D_803dfc54;
double cos(double);
double sin(double);
f32 Rng_float(Rng *);
void SpriteEffectsManager_StartMagicDust(void *, void *, V4 *, Tab *, F8 *);
}
static inline f32 cosf_(f32 a) { return cos(a); }
static inline f32 sinf_(f32 a) { return sin(a); }
static inline int rndi(f32 q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline f32 wrap(f32 v, f32 p) { return v - p * (f32)rndi(v / p); }
inline V4 &V4::RotY(f32 a) {
    f32 s, c;
    f32 ox = x;
    c = cosf_(a);
    s = sinf_(a);
    x = x * c + z * s;
    z = ox * -s + z * c;
    return *this;
}
inline V4 &V4::RotX(f32 a) {
    f32 oy = y;
    f32 c = cosf_(a);
    f32 s = sinf_(a);
    f32 oz = z;
    y = y * c - oz * s;
    z = oy * s + oz * c;
    return *this;
}
/* ORIGINAL READS UNSET VALUE: V4(x,y,z) leaves w unset and the copy into p copies it (DOL lfs f0 0x34(r1) / stfs f0 0x54(r1), same at 0x24 / 0x44) (fix for PC port: set w = 0 in the constructor). */
extern "C" int MagicDust_Update(T *t, int unused, f32 dt);
int MagicDust_Update(T *t, int unused, f32 dt)
{
    Rg *g;
    t->t -= dt;
    while (t->t <= 0.0f) {
        switch (t->type) {
        case 0: {
            int i, j;
            for (i = 0; i < 8; i++) {
                for (j = 0; j < 8; j++) {
                    f32 a = 0.7853982f * (f32)i;
                    f32 b = 0.7853982f * (f32)j;
                    V4 p = V4(0.0f, 0.0f, 10.0f).RotY(wrap(a, 6.2831855f)).RotX(wrap(b, 6.2831855f));
                    {
                        F8 f;
                        SpriteEffectsManager_StartMagicDust(sda13_m6a54, t->pos, &p, &D_803dfbf4, &f);
                    }
                }
            }
            return 0;
        }
        case 1: {
            int i, j;
            for (i = 0; i < 8; i++) {
                for (j = 0; j < 8; j++) {
                    f32 a = 0.7853982f * (f32)i;
                    f32 b = 0.7853982f * (f32)j;
                    V4 p = V4(0.0f, 0.0f, 10.0f).RotY(wrap(a, 6.2831855f)).RotX(wrap(b, 6.2831855f));
                    {
                        F8 f;
                        SpriteEffectsManager_StartMagicDust(sda13_m6a54, t->pos, &p, &D_803dfc54, &f);
                    }
                }
            }
            return 0;
        }
        }
        {
            g = t->rg;
            f32 lo = g->lo;
            t->pause += lo + Rng_float(&sda13_m6630) * (g->hi - lo);
        }
        if (t->step >= t->cnt->n) t->step = 0;
    }
    return 1;
}

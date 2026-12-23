/* 800e08f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e08f4 */
//CPP
#include "match/ctx.h"

/* alpha is a byte made from a float product: the DOL converts once (fctiwz at 0x800e0a5c) and stores it last at 0x800e0ae4 */
typedef unsigned char u8;
struct C4 { u8 r, g, b, a; C4(u8 r_, u8 g_, u8 b_, u8 a_) { r = r_; g = g_; b = b_; a = a_; } C4() {} };
struct M44 { float m[16]; };
struct E { char p0[0xc]; C4 col; char p10[4]; M44 m; void setCol(C4 v) { col.r = v.r; col.g = v.g; col.b = v.b; col.a = v.a; } };
struct F { u8 b7 : 1; u8 b6 : 1; u8 b5 : 1; u8 b4 : 1; u8 b3 : 1; u8 b2 : 1; u8 b1 : 1; u8 b0 : 1; };
struct O {
    E e[2];
    float xa8, xac, xb0;
    char pb4[4];
    float xb8, xbc, xc0;
    char pc4[4];
    F xc8;
    char pc9[3];
    float xcc, xd0;
    char pd4[4];
    float xd8, xdc;
    u8 xe0, xe1, xe2;
    char pe3[0xec - 0xe3];
    float xec;
    char pf0[0xfc - 0xf0];
    int xfc;
};
struct G { char p0[0x74]; float x, y, z; };
extern G D_803849c8;
extern int sda_m662c;
extern u8 sda_m70a1;
extern "C" float Random_float(int *);
extern "C" void fn_800da588(M44 *, void *);
extern "C" void fn_800808b8(E *, C4 *);

static inline void scale(M44 *m, float x, float y, float z) {
    m->m[0] = x; m->m[5] = y; m->m[10] = z; m->m[15] = 1.0f;
    m->m[12] = 0.0f; m->m[8] = 0.0f; m->m[4] = 0.0f; m->m[13] = 0.0f; m->m[9] = 0.0f; m->m[1] = 0.0f;
    m->m[14] = 0.0f; m->m[6] = 0.0f; m->m[2] = 0.0f; m->m[11] = 0.0f; m->m[7] = 0.0f; m->m[3] = 0.0f;
}
static inline void setT(M44 *m, float x, float y, float z) { m->m[3] = x; m->m[7] = y; m->m[11] = z; }

extern "C" void fn_800e08f4(O *o, void *p, float dt)
{
    static float s = 1.0f;
    M44 m;
    float d = 1.0f;
    u8 a;
    if (!o->xc8.b7) return;
    if (!o->xc8.b2) return;
    if (o->xfc == 1) {
        float t = o->xb8 * -D_803849c8.x + o->xbc * -D_803849c8.y + o->xc0 * -D_803849c8.z;
        d = t;
        if (t <= 0.0f) return;
    }
    if (o->xfc == 2) {
        s = dt * (Random_float(&sda_m662c) - 0.5f) + s;
        if (s > 1.0f) s = 1.0f;
        if (s < 0.9f) s = 0.9f;
    }
    o->xd0 = d * (s * (o->xcc * (o->xd8 * o->xec)));
    a = s * (128.0f * o->xd8 * o->xec);
    scale(&m, o->xd0 * o->xdc, o->xd0, 1.0f);
    fn_800da588(&m, p);
    setT(&m, o->xa8, o->xac, o->xb0);
    {
        C4 c(o->xe0, o->xe1, o->xe2, a);
        o->e[sda_m70a1].setCol(c);
    }
    o->e[sda_m70a1].m = m;
    fn_800808b8(&o->e[sda_m70a1], &o->e[sda_m70a1].col);
}

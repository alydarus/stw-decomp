/* 8022fc78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_KICKABLE_CreateBody */
//CPP
#include "match/ctx.h"

/* Places the model of a prop: identity, rotation about y by +0x4c, then the translation to the position at +0x3c, and loads
   the model with that matrix. Same steps as the exact 80228f28. The shared identity is the guarded static at 8034c0fc. */
#include "match/ctx.h"
extern "C" f64 cos(f64);
extern "C" f64 sin(f64);
static inline f32 cosf(f32 a) { return cos(a); }
static inline f32 sinf(f32 a) { return sin(a); }
struct V3 { f32 x, y, z; };
struct Row {
    f32 v[4];
    f32 &operator[](int i) { return v[i]; }
    void set(f32 a, f32 b, f32 c, f32 d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
};
struct M44 {
    Row m[4];
    void setRotY(f32 a) {
        f32 c = cosf(a);
        f32 s = sinf(a);
        m[0][0] = c;
        m[0][2] = s;
        m[2][0] = -s;
        m[2][2] = c;
        m[3][3] = 1.0f;
        m[1][1] = 1.0f;
        m[0][3] = m[1][3] = m[2][3] = m[0][1] = m[2][1] = m[3][1] = m[1][2] = m[3][2] = m[1][0] = m[3][0] = 0.0f;
    }
    void translate(const V3 *v) {
        for (int i = 0; i < 4; i++) {
            m[0][i] += v->x * m[3][i];
            m[1][i] += v->y * m[3][i];
            m[2][i] += v->z * m[3][i];
        }
    }
};
extern "C" signed char sda_m7939;   /* built-already flag of the shared identity */
extern "C" M44 D_8034c0fc;
static inline const M44 &identity() {
    if (sda_m7939 == 0) {
        M44 *m = &D_8034c0fc;
        m->m[0].set(1.0f, 0.0f, 0.0f, 0.0f);
        m->m[1].set(0.0f, 1.0f, 0.0f, 0.0f);
        m->m[2].set(0.0f, 0.0f, 1.0f, 0.0f);
        m->m[3].set(0.0f, 0.0f, 0.0f, 1.0f);
        sda_m7939 = 1;
    }
    return D_8034c0fc;
}
struct Node { char p0[0xc]; void *xc; char p10[0x24 - 0x10]; void *owner() const { return xc; } };
struct Placed { char p24[0x3c - 0x24]; V3 pos; char p48[4]; f32 x4c; char p50[4]; void *x54; void *x58; char p5c[0x74 - 0x5c]; M44 m; int xb4; };
struct O : Node, Placed {};
extern "C" char D_8038d280[];
extern "C" int RigidBodies_Create(char *, void *, void *, int, Placed *, void *, M44 *);
extern "C" void Ent_KICKABLE_CreateBody(O *o) {
    o->m = identity();
    o->m.setRotY(o->x4c);
    o->m.translate(&o->pos);
    o->xb4 = RigidBodies_Create(D_8038d280, o->x58, o->x54, 4, o, o->owner(), &o->m);
}



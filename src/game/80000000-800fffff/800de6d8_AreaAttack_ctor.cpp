/* 800de6d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AreaAttack_ctor */
//CPP
#include "match/ctx.h"
#include "include/shared/identity_matrix.h"

typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct M {
    float m[4][4];
    M() {
        m[0][0] = 1.0f; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = 1.0f; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = 1.0f; m[2][3] = 0.0f;
        m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = 1.0f;
    }
};
static inline const M &ident() { return (const M &)IdentityMatrix(); }
struct S { int x0; int x4; char *vt; u8 c[4]; u8 use_colour; char p11[3]; M m; };
struct O { char p[0x2c]; int owner; char p30[0x3c - 0x30]; F8 f3c; char p3d[3]; S model1; S model2; };
extern "C" char D_80316cc4[];
extern "C" char D_80316cd0[];
static inline void bct(S *s) { s->vt = D_80316cc4; s->x0 = 0; }
static inline void sct(S *s) {
    bct(s);
    s->vt = D_80316cd0;
    s->m = ident();
    s->use_colour = 0;
    s->c[0] = 0xff; s->c[1] = 0xff; s->c[2] = 0xff; s->c[3] = 0xff;
}
extern "C" void AreaAttack_ctor(O *o);
void AreaAttack_ctor(O *o) {
    o->owner = 0;
    o->f3c.a1 = 0;
    sct(&o->model1);
    sct(&o->model2);
}

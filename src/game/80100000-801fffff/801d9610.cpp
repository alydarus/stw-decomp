/* 801d9610 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d9610 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct VO { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void *get(); };
struct X { char p[0x2c]; void *x2c; char p30[0x3c - 0x30]; u8 x3c; char p3d[0x98 - 0x3d]; void *x98; };
struct S { u8 b0; char p1[3]; S *x4; char p8[0x104 - 8]; X *x104; };
struct W { char p[0xc4]; int xc4; char pc8[0x24c - 0xc8]; F8 f24c; char p24d[0x30c - 0x24d]; F8 f30c; char p30d[0x548 - 0x30d]; S *x548; };
struct O { char p[0x20]; W *x20; char p24[0x54 - 0x24]; int x54; char p58[8]; unsigned x60; float x64; };
struct G { float x0, x4; char pad[8]; };
extern "C" {
extern G D_80360434;
extern char D_8035b330[];
extern S *sda_m6c50;
extern int sda_m6630;
extern const float sda2_m4c1c, sda2_m4c20;
VO *fn_8006a218(void *, void *);
void fn_800e786c(S *, int, int, int);
void fn_8001edc4(F8 *);
float fn_80206100(void *);
void fn_801d9850(O *);
}
static inline void *getp(X *x) {
    if (x->x3c >> 3 & 1) {
        if (x->x98) {
            VO *p = fn_8006a218(D_8035b330, x->x98);
            return p->get();
        }
        return 0;
    }
    return x->x2c;
}
static inline void push(S *s) {
    if (!s->b0) {
        s->x4 = sda_m6c50;
        sda_m6c50 = s;
    }
    s->b0 = 1;
}
extern "C" void fn_801d9610(O *o) {
    switch (o->x54) {
    case 7: case 9: {
        u8 f = o->x20->f30c.a3;
        if (f) o->x64 = sda2_m4c1c;
        else if (!f) {
            if (o->x64 <= sda2_m4c1c) {
                o->x60 = 0;
                fn_801d9850(o);
                break;
            }
            o->x64 = o->x64 - D_80360434.x4;
        }
        push(o->x20->x548);
        break;
    }
    case 3: case 6: {
        S *s = o->x20->x548;
        if (!o->x60 || o->x64 <= sda2_m4c1c) {
            fn_800e786c(s, 0, 1, 0);
            o->x60 = 0;
            fn_801d9850(o);
            break;
        }
        if (!getp(s->x104)) {
            W *w = o->x20;
            F8 *b = &w->f24c;
            if ((b->a2 || b->a1) && w->xc4 != 0x1f) fn_8001edc4(b);
            o->x60 = 0;
            fn_801d9850(o);
            break;
        }
        push(s);
        if (o->x54 == 6) {
            o->x64 = o->x64 - D_80360434.x4;
            if (o->x20->f30c.a0 || o->x20->f30c.a2 || o->x20->f30c.a3)
            {
                float r = fn_80206100(&sda_m6630);
                o->x64 = sda2_m4c20 * r + sda2_m4c20;
            }
        }
        break;
    }
    case 0: case 1: case 2: case 4: case 5: case 8: default:
        o->x60 = 0;
        fn_801d9850(o);
        break;
    }
}

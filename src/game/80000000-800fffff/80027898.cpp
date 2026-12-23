/* 80027898 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80027898 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct BF { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Ob { u8 p0[6]; u16 x6; };
struct Vo {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual u8 v44();
    u8 p4[2]; u16 x6;
};
struct W { char p0[0xbc]; BF *xbc; char pc0[4]; int xc4; char pc8[0x1b0 - 0xc8]; BF x1b0; char p1b1[0x233 - 0x1b1]; BF x233; char p234; BF x235; BF x236; char p237[0x5b4 - 0x237]; u32 x5b4; char p5b8[0x5d0 - 0x5b8]; BF x5d0; BF x5d1; char p5d2[0x5e4 - 0x5d2]; Vo *x5e4; u32 x5e8; };
struct T { u16 a : 6, st : 4, c : 6; char p2[2]; W *x4; char p8[4]; void *xc; char p10[8]; Ob *x18; u32 x1c; };
struct G { char p0[0xbc]; char *xbc; };
extern "C" {
extern char D_80311b5c[];
extern char D_80311bac[];
extern char D_80311bc0[];
extern char D_803c6124[];
extern G *sda_m7708;
void fn_80029264(T *, void *, int);
void fn_80028d90(T *, void *);
void fn_80058058(void *, int, int, int, int, int, int);
void fn_8018a99c(void *, int);
void fn_8018a870(void *, int);
void fn_80022bbc(T *, int);
}
static inline u8 valid(T *t) {
    if (!t->x18) return 0;
    if (t->x1c != t->x18->x6) {
        t->x18 = 0;
        return 0;
    }
    return 1;
}
static inline Vo *get(W *w) {
    if (w->x5e4 && w->x5e8 != w->x5e4->x6) w->x5e4 = 0;
    return w->x5e4;
}
extern "C" T *fn_80027898(T *t) {
    if (t) {
        W *w;
        t->xc = D_80311b5c;
        t->x4->x5d0.b4 = 0;
        if (valid(t) && t->st == 2) {
            u32 v[2];
            fn_80029264(t, v, 0);
            fn_80028d90(t, v);
            if (get(t->x4)) {
                if (get(t->x4)->v44()) fn_80058058(sda_m7708->xbc + 0xd0, 0, 0xfa, 0x18, 0, 0, -1);
            }
        }
        if (t) {
            t->xc = D_80311bac;
            w = t->x4;
            w->x5d0.b7 = w->x5d0.b5 = w->x5d0.b6 = 0;
            w = t->x4;
            w->x233.b6 = 1;
            w->x233.b7 = 0;
            if (t) {
                t->xc = D_80311bc0;
                w = t->x4;
                w->x5d1.b1 = 0;
                if (w->x5d1.b0) {
                    if (w->xc4 != 0) fn_8018a99c(D_803c6124, (int)(w));
                    else fn_8018a870(D_803c6124, (int)(w));
                }
                t->x4->x5b4 = 0;
                t->x4->x235.b4 = 0;
                t->x4->x1b0.b1 = 0;
                w = t->x4;
                if (w->xc4 == 0) {
                    w->x236.b2 = 1;
                    t->x4->xbc->b4 = 0;
                    t->x4->xbc->b6 = 0;
                } else {
                    w->x236.b5 = 0;
                }
                fn_80022bbc(t, 0);
            }
        }
    }
    return t;
}

/* 801cc51c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801cc51c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[8]; float x8; char pc[0x31 - 0xc]; u8 x31, x32; } P;
typedef struct { char p[0xc]; P *arr[1]; } S;
typedef struct { char p[0xe0]; char xe0[0x188 - 0xe0]; S *x188; char p18c[0x194 - 0x18c]; int x194; float x198, x19c; char p1a0[0xc]; int x1ac; F8 f1b0; } A;
typedef struct { char p[6]; u16 x6; } T;
typedef struct { char p[4]; A *x4; char p8[8]; T *x10; unsigned int x14; int x18; char p1c[4]; float x20; char p24; F8 f25; } O;
typedef struct { float x0, x4; char p8[8]; } DT;
extern DT D_80360434;
extern char D_803d5988[];
extern void fn_801cc26c(O *);
extern float fn_801f70f8(char *);
extern void fn_801f70a0(char *, A *, T *);
extern void fn_8007b3ec(char *);
extern void FUN_800abb38(char *, char *);
static inline void setA(A *a, int id, u32 n, float sp, u8 loop) {
    float len = 0.05f * (float)n;
    if (a->f1b0.a0) fn_8007b3ec(a->xe0);
    a->x1ac = id;
    a->x198 = len;
    a->x19c = sp;
    a->x194 = (int)(a->x198 / 0.05f);
    a->f1b0.a0 = loop;
    FUN_800abb38(a->xe0, a->xe0);
}
void fn_801cc51c(O *o) {
    if (o->x10 && o->x14 != o->x10->x6) o->x10 = 0;
    switch (o->x18) {
    case 0:
        break;
    case 2:
        fn_801cc26c(o);
        break;
    case 1:
        if (!o->f25.a2) {
            A *a = o->x4;
            float t = a->x188->arr[a->x1ac]->x8 - 0.75f - a->x198;
            if (t <= fn_801f70f8(D_803d5988)) {
                o->f25.a2 = 1;
                if (o->x10) fn_801f70a0(D_803d5988, o->x4, o->x10);
            }
        }
        break;
    case 3: {
        P *p = o->x4->x188->arr[o->x4->x1ac];
        A *a;
        u8 n;
        o->x20 = o->x20 + D_80360434.x4;
        a = o->x4;
        n = p->x31;
        if (a->x198 >= 0.05f * (float)n && a->x198 >= 0.05f * (float)p->x32 && o->x20 < 2.0f) {
            int id = a->x1ac;
            setA(a, id, n, 1.0f, 0);
        }
        break;
    }
    }
}

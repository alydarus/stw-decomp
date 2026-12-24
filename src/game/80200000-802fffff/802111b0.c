/* 802111b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802111b0 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { float m[16]; } M;
typedef struct Sub { int x0; char p4[4]; void **x8; u8 xc, xd, xe, xf; u8 x10; char p11[3]; M x14; char p54[0xc]; } Sub;
typedef struct T {
    char p0[0x14]; void **x14; u16 x18, x1a; int x1c, x20; u16 x24; F8 x26; char p27[0x64 - 0x27];
    Sub s1; Sub s2; char a1[0x98 * 4]; char a2[0x98 * 0x14]; char a3[0x98 * 0x14];
} T;
extern void *D_80314708[], *D_80316cf0[], *D_80339744[], *D_80316cc4[], *D_80316cd0[], *D_80339868[];
extern M D_8034c0fc;
extern signed char sda_m7939;
extern void __ct__14Model_80339738Fv(void);
extern void __dt__14Model_80339738Fv(void);
extern void __construct_array(void *, void *, void *, int, int);
static inline void initSub(Sub *s) {
    s->x8 = D_80316cc4;
    s->x0 = 0;
    s->x8 = D_80316cd0;
    if (!sda_m7939) {
        M *m = &D_8034c0fc;
        m->m[0] = 1.0f; m->m[1] = 0.0f; m->m[2] = 0.0f; m->m[3] = 0.0f;
        m->m[4] = 0.0f; m->m[5] = 1.0f; m->m[6] = 0.0f; m->m[7] = 0.0f;
        m->m[8] = 0.0f; m->m[9] = 0.0f; m->m[10] = 1.0f; m->m[11] = 0.0f;
        m->m[12] = 0.0f; m->m[13] = 0.0f; m->m[14] = 0.0f; m->m[15] = 1.0f;
        sda_m7939 = 1;
    }
    s->x14 = D_8034c0fc;
    s->x10 = 0;
    s->xc = 0xff;
    s->xd = 0xff;
    s->xe = 0xff;
    s->xf = 0xff;
    s->x8 = D_80339868;
}
T *__ct__15Effect_802111b0Fv(T *t) {
    t->x14 = D_80314708;
    t->x14 = D_80316cf0;
    t->x18 = 0;
    t->x1a = 0;
    t->x1c = 0;
    t->x20 = 0;
    t->x24 = 0;
    t->x26.a0 = 1;
    t->x26.a1 = 1;
    t->x14 = D_80339744;
    initSub(&t->s1);
    initSub(&t->s2);
    __construct_array(t->a1, __ct__14Model_80339738Fv, __dt__14Model_80339738Fv, 0x98, 4);
    __construct_array(t->a2, __ct__14Model_80339738Fv, __dt__14Model_80339738Fv, 0x98, 0x14);
    __construct_array(t->a3, __ct__14Model_80339738Fv, __dt__14Model_80339738Fv, 0x98, 0x14);
    return t;
}

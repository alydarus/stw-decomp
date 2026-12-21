/* 80069f20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80069f20; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
#define V10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct W { V10(a) V10(b) virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual ~W(); };
struct N { char p[0x18]; N *x18; };
struct O { char p[8]; u8 x8, x9, xa; char pb; W **xc; u32 x10; N *x14; char p18[0x20 - 0x18]; char x20[8]; char x28[8]; u32 x30; u32 x34; void *x38; void *x3c; float x40; int x44;
    char p48[0x3ed0 - 0x48]; u8 b3ed0; char p3ed1; u8 b3ed2; u8 b3ed3; char p3ed4[0x3ed8 - 0x3ed4]; int x3ed8; int x3edc; u8 b3ee0, b3ee1, b3ee2, b3ee3; int x3ee4;
    char p3ee8[0x3ef8 - 0x3ee8]; u32 x3ef8; char p3efc[0x3f04 - 0x3efc]; u32 x3f04; char x3f08[0x3f38 - 0x3f08]; void *x3f38; char x3f3c[8]; char x3f44[8]; };
extern "C" char D_802edc2c[];
extern "C" char D_804575a0[];
extern "C" char D_803a8674[];
extern "C" char D_8035a138[];
extern "C" int sda_m6ac8;
extern "C" {
void EntityManager_log(O *, char *);
void fn_800668a0(N *);
void fn_8028f0a0(char *);
void Checkpoints_free(O *);
void fn_80063de4(void *);
void fn_8006b834(void *);
void PfLinkers_free(void *);
void fn_80146250(void *);
void EntityArray_free(void *);
void fn_80268d78(void *);
void fn_8006572c(void *);
void fn_8018f2c4(void *);
void fn_8009a95c(void *);
void fn_8006b3dc(O *);
}
static inline void freeall(N *n) {
    while (n != 0) {
        N *nx = n->x18;
        fn_800668a0(n);
        n = nx;
    }
}
static inline void a3all(O *o, u32 z) { u32 i; for (i = z; i < o->x10; i++) { if (o->xc[i] != 0) o->xc[i]->a3(); } }
extern "C" void fn_80069f20(O *o) {
    u32 i;
    if (!o->b3ed2) return;
    o->b3ed2 = 0;
    o->b3ed3 = 0;
    EntityManager_log(o, D_802edc2c + 0x8f8);
    freeall(o->x14);
    fn_8028f0a0(D_804575a0);
    a3all(o, 0);
    o->x34 = o->x30;
    for (i = o->x34; i < o->x30 + 200; i++) o->xc[i] = 0;
    Checkpoints_free(o);
    fn_80063de4(o->x3f3c);
    fn_80063de4(o->x3f44);
    fn_8006b834(o->x20);
    PfLinkers_free(o->x28);
    fn_80146250(D_803a8674);
    {
        u32 n = o->x30;
        while (n != 0) {
            W *w;
            n--;
            w = o->xc[n];
            if (w) delete w;
            o->xc[n] = 0;
        }
    }
    EntityArray_free(&o->xc);
    fn_80268d78(o->x38);
    o->x38 = 0;
    fn_80268d78(o->x3c);
    o->x3c = 0;
    o->x3ee4 = 0;
    o->x3ed8 = 0;
    fn_8006572c(D_8035a138);
    fn_8018f2c4(&sda_m6ac8);
    o->x3edc = 0;
    o->xa = 0;
    while (o->x3f04 != 0) o->x3f04--;
    while (o->x3ef8 != 0) o->x3ef8--;
    fn_8009a95c(o->x3f08);
    o->x40 = 0.0f;
    o->x44 = 0;
    fn_8006b3dc(o);
    o->x9 = 0;
    o->x8 = 0;
    fn_80268d78(o->x3f38);
    o->x3f38 = 0;
    o->x34 = 0;
    o->x30 = 0;
    o->b3ee0 = 0;
    o->b3ee1 = 0;
    o->b3ee2 = 0;
    o->b3ee3 = 0;
    o->b3ed0 = 0;
}

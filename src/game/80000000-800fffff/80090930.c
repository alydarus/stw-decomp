/* 80090930 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80090930 */
#include "match/ctx.h"
/* 80090930: draws a fighter's head set: the shared textures, the two body layers, the face weights (random where the
   animation has no value), then the two attachments p1 and p2. Both attachments are read again from the stack before their
   second layer (80090be8 and 80090c90), as in the original. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct P2 { int a, b; } P2;
typedef struct L { char p0[8]; P2 *x8; } L;
typedef struct V { int n; } V;
typedef struct Q { char p0[0x620]; V *x620; } Q;
typedef struct BC { char p0[0x10]; f32 x10; } BC;
typedef struct A {
    char p0[0xbc]; BC *xbc; char pc0[0x188 - 0xc0]; Q *x188; void *x18c; char p190[0x198 - 0x190]; f32 x198;
    char p19c[0x233 - 0x19c]; F8 x233; char p234[0x5f4 - 0x234]; int x5f4;
} A;
typedef struct P {
    char p0[4]; u16 h4; char p6[0x21c - 6]; u16 h21c; char p21e[0x64c - 0x21e]; u16 h64c;
    char p64e[0x864 - 0x64e]; u8 x864;
} P;
typedef struct O {
    Q *arr[0x13]; char p4c; u8 x4d; char p4e[0x5454 - 0x4e]; A *x5454; char p5458[8]; P2 *x5460; char p5464[4];
    u16 h5468; char p546a[0x5680 - 0x546a]; u16 h5680; char p5682[0x5898 - 0x5682]; u8 x5898; u8 x5899;
    char p589a[2]; char x589c[8]; u32 x58a4;
} O;
extern L *sda_m72d8;
extern L *sda_m7310;
extern P2 *sda_m72d4;
extern int sda_m662c;
extern f32 D_8031b068[];
void fn_800845c0(int, int);
void fn_80090cfc(O *, int, P **, P **);
void fn_8020a9b8(void *, void *, int, int);
void fn_8020b398(void *, void *, u32, int, int);
f32 *fn_8003f468(V *, f32);
int fn_8007c128(int *);
f32 fn_8007c188(int *);
void fn_802733ec(char *, void *, f32 *, int);

static inline void *mdl(A *a) { return a->x18c; }

void fn_80090930(O *o) {
    P2 *q;
    int k;
    u8 f;
    P *p2;
    P *p1;
    V *v;
    f32 *src;
    int lim;
    u32 cnt;
    void *m1;
    void *m2;
    u32 i;
    if (o->x5454 == 0) return;
    if (o->x5454->xbc->x10 > 0.0f) return;
    if (!o->x5454->x233.a5) return;
    if (o->x4d) {
        q = sda_m72d8->x8;
        if (q) fn_800845c0(q->a, q->b);
    } else {
        q = o->x5460;
        if (q) fn_800845c0(q->a, q->b);
    }
    k = o->x5454->x5f4;
    p2 = 0;
    p1 = 0;
    fn_80090cfc(o, k, &p1, &p2);
    q = sda_m72d4;
    if (q) fn_800845c0(q->a, q->b);
    v = o->x5454->x188->x620;
    f = o->x5899 = (v ? v->n : 0) != 0;
    m1 = mdl(o->x5454);
    if (o->h5468) fn_8020a9b8(&o->h5468, m1, 1, o->x5899);
    if (o->h5680) fn_8020a9b8(&o->h5680, m1, 1, o->x5899);
    m1 = mdl(o->x5454);
    if (o->h5680) fn_8020b398(&o->h5680, m1, (u32)(o->x5898 * 0xff) >> 7, 1, o->x5899);
    if (o->x4d == 0) {
        q = sda_m7310->x8;
        if (q) fn_800845c0(q->a, q->b);
    }
    if (f) {
        src = fn_8003f468(o->x5454->x188->x620, o->x5454->x198);
        cnt = o->x58a4;
        lim = o->arr[(u8)k]->x620->n;
        for (i = 0; i < cnt; i++) {
            if (i < lim) D_8031b068[i] = src[i];
            else if (fn_8007c128(&sda_m662c) % 50 == 0) D_8031b068[i] = fn_8007c188(&sda_m662c);
        }
        fn_802733ec(o->x589c, mdl(o->x5454), D_8031b068, 0);
    }
    if (p1) {
        P *p = p1;
        m1 = o->x5454->x18c;
        if (p->h4) fn_8020a9b8(&p->h4, m1, 1, 0);
        if (p->h21c) fn_8020a9b8(&p->h21c, m1, 1, 0);
        if (p->h64c) fn_8020a9b8(&p->h64c, m1, 1, 0);
        p = p1;
        m1 = o->x5454->x18c;
        if (p->h21c) fn_8020b398(&p->h21c, m1, (u32)(p->x864 * 0xff) >> 7, 1, 0);
    }
    if (p2) {
        P *p = p2;
        m2 = o->x5454->x18c;
        if (p->h4) fn_8020a9b8(&p->h4, m2, 1, 0);
        if (p->h21c) fn_8020a9b8(&p->h21c, m2, 1, 0);
        if (p->h64c) fn_8020a9b8(&p->h64c, m2, 1, 0);
        p = p2;
        m2 = o->x5454->x18c;
        if (p->h21c) fn_8020b398(&p->h21c, m2, (u32)(p->x864 * 0xff) >> 7, 1, 0);
    }
}

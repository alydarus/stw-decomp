/* 80039dc4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80039dc4 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef short s16;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { F8 f; char p1[7]; int x8; } S;
typedef struct { char p[0x52]; s16 x52; } R;
typedef struct { char p[6]; u16 x6; char p8[0x233 - 8]; F8 f233; char p234[0x24c - 0x234]; S x24c; char p258[0x310 - 0x258]; R *x310; char p314[0x31a - 0x314]; s16 x31a; } H;
typedef struct { char p[0x68]; H *h; u32 id; } P;
typedef struct { char p[0x20]; H *x20; char p24[0x68 - 0x24]; char x68[0x18]; char p80[0x90 - 0x80]; s8 x90; char p91[3]; float x94; } O;
extern void fn_8001e79c(S *, int);
extern void fn_800468e0(H *, int, int, int);
extern void fn_80020f54(S *, int, int);
static inline u8 valid(P *p) {
    u8 r;
    if (p->h == 0) r = 0;
    else if (p->id != p->h->x6) { p->h = 0; r = 0; }
    else r = 1;
    return r;
}
void fn_80039dc4(O *o) {
    u8 f;
    H *e;
    int sum;
    P *p;
    s8 i;
    u32 u;
    H *h;
    f = 0;
    e = o->x20;
    if (e->x24c.f.a2 || e->x24c.f.a1) f = 1;
    if (f) {
        S *s = &e->x24c;
        if (s->x8 != 0) fn_8001e79c(s, -1);
    }
    sum = 0;
    for (i = 0; i < o->x90; i++) {
        p = (P *)((char *)o + i * 8);
        if (valid(p)) sum += p->h->x31a;
    }
    h = o->x20;
    { float a = (float)sum / o->x94; u = a * (float)h->x310->x52; }
    if (sum != 0 && u == 0) u = 1;
    if (u < h->x31a) {
        fn_800468e0(h, h->x31a - u, 0, 1);
        if (o->x20->f233.a1) fn_80020f54(&o->x20->x24c, 0, 0);
    } else if (u > h->x31a) {
        h->x31a = u;
    }
}

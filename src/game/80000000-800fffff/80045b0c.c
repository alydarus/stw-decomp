/* 80045b0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80045b0c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef short s16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x2c]; int x2c; int x30; } B;
typedef struct { char p[0x1a]; s16 x1a; } C;
typedef struct { char p[0xbc]; B *xbc; C *xc0; char pc4[0x234 - 0xc4]; struct F8 x234; char p235[0x31a - 0x235]; s16 x31a; char p31c[0x5f4 - 0x31c]; int x5f4; } O;
typedef struct { int x0; int x4; int x8; char pc[0x5c - 0xc]; int x5c; int x60; u8 x64; u8 x65; } S;
typedef struct { char p[0x30]; u8 x30; } P;
typedef struct { P *p; int x4; char pad[8]; } GG;
extern GG D_804575a0;
extern void fn_80058f6c(char *, void *);
extern void fn_80055820(O *, void *);
extern void fn_800569e8(B *, void *);
extern u8 fn_800570d0(B *);
extern u8 fn_800570e8(B *);
static inline u8 ok(P *p) {
    u8 r = 0;
    if (p) {
        if (p->x30) r = 1;
    }
    return r;
}
static inline int get(void) {
    int r = 6;
    if (D_804575a0.p != 0) {
        r = ok(D_804575a0.p) ? D_804575a0.x4 : 6;
    }
    return r;
}
void fn_80045b0c(O *o, S *s) {
    int v;
    fn_80058f6c((char *)o->xbc + 0xd0, (char *)s + 0xc);
    fn_80055820(o, (char *)s + 0x44);
    s->x0 = o->x31a;
    s->x4 = o->xc0->x1a;
    s->x8 = (s16)o->xbc->x2c;
    fn_800569e8(o->xbc, (char *)s + 0x66);
    v = get();
    if (v != 6) s->x5c = v;
    else if (o->x5f4 == 4) s->x5c = o->xbc->x30;
    else s->x5c = o->x5f4;
    s->x60 = fn_800570d0(o->xbc);
    s->x64 = fn_800570e8(o->xbc);
    s->x65 = o->x234.a6 != 0;
}

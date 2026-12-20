/* 801d3450 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d3450 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x232]; u8 x232; struct F8 f233; } T;
typedef struct { T *t; int x4; u8 b8, b9, ba; } E;
typedef struct { u32 mask[16]; } M;
typedef struct { char p[4]; float x4; char p8[8]; } DT;
typedef struct { char p[0x44]; u16 x44; char p46[2]; float x48; float x4c; char p50[4]; int x54; char p58[0x308 - 0x58]; u32 x308; char p30c[0xb04 - 0x30c]; E *xb04; u32 xb08; } O;
extern M D_8038ca98;
extern DT D_80360434;
extern void fn_801d3b78(O *, int);
extern void fn_801d41a4(O *);
static inline void cp(E *d, const E *s) {
    d->t = s->t;
    d->x4 = s->x4;
    d->b8 = s->b8;
    d->b9 = s->b9;
    d->ba = s->ba;
}
static inline void rem(O *o, u32 i) {
    u32 j;
    o->xb08--;
    for (j = i; j < o->xb08; j++) cp(&o->xb04[j], &o->xb04[j + 1]);
}
void fn_801d3450(O *o) {
    u32 i;
    u32 j;
    if (o->x308 == 0 || o->xb08 == 0) {
        o->x4c = 3.0f;
        return;
    }
    if (o->x48 > 0.0f) {
        o->x4c = o->x4c - D_80360434.x4;
        if (o->x4c < 0.0f) o->x4c = o->x48;
    }
    if (o->x44 != 0) {
        o->x44--;
        return;
    }
    i = 0;
    while (i < o->xb08) {
        T *t = o->xb04[i].t;
        if (t->f233.a1 || !(D_8038ca98.mask[(u8)o->x54] & (1 << t->x232))) {
            fn_801d3b78(o, (int)(t));
            rem(o, i);
        } else {
            i++;
        }
    }
    fn_801d41a4(o);
}

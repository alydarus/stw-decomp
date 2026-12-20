/* 801493e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801493e8 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x14]; V4 x14; char p24[0x34 - 0x24]; V4 x34; } P;
typedef struct { char p[0x14c]; V4 x14c[16]; V4 x24c[8]; u8 x2cc[8]; u8 x2d4[8]; u8 x2dc[8]; u8 x2e4[8]; P *x2ec[8]; int x30c[8]; u8 x20c_dummy; } O0;
typedef struct { char p[0x14c]; V4 x14c[(0x20c - 0x14c) / 16]; u8 x20c; char p20d[0x24c - 0x20d]; V4 x24c[8]; u8 x2cc[8]; u8 x2d4[8]; u8 x2dc[8]; u8 x2e4[8]; P *x2ec[8]; int x30c[8]; } O;
extern char sda_m6630;
extern u8 fn_80206120(char *, int);
extern void fn_8014b03c(O *, s8);
static inline void cp(V4 *d, V4 *s) { d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }
static inline void en(O *o, int v) { o->x2cc[o->x20c] = v; o->x2d4[o->x20c] = v; fn_8014b03c(o, o->x20c); }
static inline void set3(V4 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
s8 fn_801493e8(O *o, P *p, int c) {
    float w;
    o->x2ec[o->x20c] = p;
    o->x2dc[o->x20c] = 0;
    o->x30c[o->x20c] = c;
    o->x2e4[o->x20c] = fn_80206120(&sda_m6630, 2);
    set3(&o->x24c[o->x20c], 0.0f, 0.0f, 0.0f);
    cp(&o->x14c[o->x20c], &p->x14);
    en(o, 1);
    p->x34.x = 0.0f;
    p->x34.y = 0.0f;
    p->x34.z = 0.0f;
    p->x34.w = w;
    o->x20c++;
    return o->x20c - 1;
}

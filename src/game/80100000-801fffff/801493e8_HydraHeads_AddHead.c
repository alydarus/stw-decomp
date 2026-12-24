/* 801493e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraHeads_AddHead */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { char p[0x14c]; V4 x14c[16]; V4 x24c[8]; u8 x2cc[8]; u8 x2d4[8]; u8 x2dc[8]; u8 x2e4[8]; Character *x2ec[8]; int x30c[8]; u8 x20c_dummy; } O0;
typedef struct { char p[0x14c]; V4 x14c[(0x20c - 0x14c) / 16]; u8 x20c; char p20d[0x24c - 0x20d]; V4 x24c[8]; u8 x2cc[8]; u8 x2d4[8]; u8 x2dc[8]; u8 x2e4[8]; Character *x2ec[8]; void *x30c[8]; } O;
extern char sda_m6630;
extern u8 Rng_int(char *, int);
extern void HydraHeads_ResetHeadGoal(O *, s8);
static inline void cp(V4 *d, V4 *s) { d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }
static inline void en(O *o, int v) { o->x2cc[o->x20c] = v; o->x2d4[o->x20c] = v; HydraHeads_ResetHeadGoal(o, o->x20c); }
static inline void set3(V4 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
s8 HydraHeads_AddHead(O *o, Character *p, void *c) {
    float w;
    o->x2ec[o->x20c] = p;
    o->x2dc[o->x20c] = 0;
    o->x30c[o->x20c] = c;
    o->x2e4[o->x20c] = Rng_int(&sda_m6630, 2);
    set3(&o->x24c[o->x20c], 0.0f, 0.0f, 0.0f);
    cp(&o->x14c[o->x20c], &p->pos);
    en(o, 1);
    p->gravity.x = 0.0f;
    p->gravity.y = 0.0f;
    p->gravity.z = 0.0f;
    p->gravity.w = w;
    o->x20c++;
    return o->x20c - 1;
}

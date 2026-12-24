/* 801493e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraHeads_AddHead */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { char p[0x14c]; V4 head_pos[(0x20c - 0x14c) / 16]; u8 added_heads; char p20d[0x24c - 0x20d]; V4 push[8]; u8 push_on[8]; u8 pull_on[8]; u8 raised[8]; u8 head_key[8]; Character *head[8]; void *head_entity[8]; } O;
extern char sda_m6630;
extern u8 Rng_int(char *, int);
extern void HydraHeads_ResetHeadGoal(O *, s8);
static inline void cp(V4 *d, V4 *s) { d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }
static inline void en(O *o, int v) { o->push_on[o->added_heads] = v; o->pull_on[o->added_heads] = v; HydraHeads_ResetHeadGoal(o, o->added_heads); }
static inline void set3(V4 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
s8 HydraHeads_AddHead(O *o, Character *p, void *c) {
    float w;
    o->head[o->added_heads] = p;
    o->raised[o->added_heads] = 0;
    o->head_entity[o->added_heads] = c;
    o->head_key[o->added_heads] = Rng_int(&sda_m6630, 2);
    set3(&o->push[o->added_heads], 0.0f, 0.0f, 0.0f);
    cp(&o->head_pos[o->added_heads], &p->pos);
    en(o, 1);
    p->gravity.x = 0.0f;
    p->gravity.y = 0.0f;
    p->gravity.z = 0.0f;
    p->gravity.w = w;
    o->added_heads++;
    return o->added_heads - 1;
}

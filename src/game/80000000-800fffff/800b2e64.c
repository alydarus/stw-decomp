/* 800b2e64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800b2e64 */
#include "match/ctx.h"
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } B8;
typedef struct { char d[0x10]; } Tm;
typedef struct Owner {
    char p0[0xe0]; Tm tm; char pf0[0x194 - 0xf0];
    int n; float x198; float x19c; float x1a0; float x1a4; int n2; int state; B8 f1b0;
    char p1b1[0x233 - 0x1b1]; B8 f233; B8 f234; char p235[0x254 - 0x235]; int x254;
} Owner;
typedef struct A { unsigned short a : 6, f : 4, r : 6; Owner *owner; int id; void *vt; u8 x10, x11; char p12[2]; Owner *x14; } A;
extern void fn_8007b3ec(Tm *);
extern void FUN_800abb38(Tm *, Tm *);
extern float D_80360434[];

static inline void loop(Owner *o, int st) {
    if (o->f1b0.b0) fn_8007b3ec(&o->tm);
    o->state = st;
    o->x198 = 0.0f;
    o->x19c = 1.0f;
    o->n = (int)(o->x198 / 0.05f);
    o->f1b0.b0 = 1;
    o->x1a0 = o->x198;
    o->n2 = o->n + 2;
    { float e = 0.05f * (float)o->n2; o->x1a4 = e - o->x1a0; }
    FUN_800abb38(&o->tm, &o->tm);
}
static inline void play3(Owner *o, int st, float time, float speed) {
    if (o->f1b0.b0) fn_8007b3ec(&o->tm);
    o->state = st;
    o->x198 = time;
    o->x19c = speed;
    o->n = (int)(o->x198 / 0.05f);
    o->f1b0.b0 = 0;
    FUN_800abb38(&o->tm, &o->tm);
}
static inline void rewind(Owner *o) {
    o->x198 = 0.0f;
    o->n = 0;
    FUN_800abb38(&o->tm, &o->tm);
}

void fn_800b2e64(A *s) {
    Owner *t = s->x14;
    if (t->x254 != 0x26 || t->state == 0x1a) s->x10 = 1;
    if (!s->x10) {
        Owner *o = s->owner;
        play3(o, o->state, o->x198 - D_80360434[1], o->x19c);
        return;
    }
    switch (s->owner->state) {
    case 0xd0:
    case 0xd1:
    case 0xd2:
    case 0xd3:
        s->f = 2;
        s->owner->f233.b6 = 1;
        s->owner->f233.b7 = 0;
        s->owner->f234.b0 = 0;
        loop(s->owner, 0x1a);
        ((B8 *)s)->b2 = 1;
        ((B8 *)s)->b1 = 1;
        break;
    case 0x1a:
        rewind(s->owner);
        break;
    }
}

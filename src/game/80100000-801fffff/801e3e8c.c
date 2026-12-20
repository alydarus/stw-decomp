/* 801e3e8c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e3e8c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef struct E { union { float f; int i; } a; union { int i; u8 b; } t; u8 used; u8 x9; u8 pa[2]; int type; u32 mask; } E;
typedef struct Q { E e[10]; int pad; int cmask; int accum; s8 cur; u8 count; s8 start; } Q;
typedef struct B { char p0[8]; Q q; char p1[0x11c - 0xe0]; int x11c; } B;
typedef struct S { char p0[0x30c]; u8 b30c; } S;
typedef struct P { char p0[0x348]; int x348; } P;
typedef struct O { char p0[0x28]; B *x28; S *x2c; char p30[0xc]; P *x3c; char p40[0xa8 - 0x40]; int xa8; } O;
extern float sda2_m4a98, sda2_m4a74;
void fn_8013d894(O *, int);
u8 fn_8003aee0(P *, S *, float);

static inline int has(Q *q, int f) { f = q->cmask & f; return f; }
static inline int Cur(Q *q) { return has(q, q->e[q->cur].type); }

static inline E *Find(Q *q) {
    u8 again;
    do {
        again = 0;
        while (q->e[q->cur].used) {
            if (++q->cur == 10) q->cur = 0;
            if (q->cur == q->start) return 0;
        }
        {
            E *e = &q->e[q->cur];
            if (e->mask & q->accum) {
                again = 1;
                e->used = 1;
                e->type = 1;
                e->x9 = 0;
                q->count--;
            } else {
                e->mask |= q->accum;
                if (!Cur(q)) {
                    again = 1;
                    if (++q->cur == 10) q->cur = 0;
                    if (q->cur == q->start) return 0;
                }
            }
        }
    } while (again);
    return &q->e[q->cur];
}

static inline E *First(Q *q) {
    q->cur = q->start;
    q->accum = 0;
    return Find(q);
}

static inline E *Next(Q *q) {
    if (++q->cur == 10) q->cur = 0;
    if (q->cur == q->start) return 0;
    return Find(q);
}

void fn_801e3e8c(O *o) {
    E *e;
    for (e = First(&o->x28->q); e != 0; e = Next(&o->x28->q)) {
        switch (e->type) {
        case 0x20:
            if (e->t.b == 0 && e->a.f > sda2_m4a98) {
                e->a.f = sda2_m4a74;
                if (o->xa8 <= 1) fn_8013d894(o, 2);
            }
            break;
        case 8:
            if (e->t.i <= 2 && o->xa8 <= 2) {
                P *p = o->x3c;
                if (p && p->x348 == 1 && p && fn_8003aee0(p, o->x2c, sda2_m4a98) && !(o->x2c->b30c >> 4 & 1))
                    fn_8013d894(o, 3);
            }
            break;
        case 0x2000:
            if (o->x28->x11c != 1) {
                e->a.f = sda2_m4a74;
                if (o->xa8 <= 1) fn_8013d894(o, 2);
            }
            break;
        }
    }
}

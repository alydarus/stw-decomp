/* 801e22b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e22b8 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct E { void *x0; int x4; u8 used; u8 x9; int type; int mask; } E;
typedef struct Q { E e[10]; int pad; int cmask; int accum; s8 cur; u8 count; s8 start; } Q;
typedef struct H { char p[8]; Q q; char pe0[0x134 - 0xe0]; int x134; } H;
typedef struct T { char p0[0x5c]; s8 x5c; char p5d[4]; s8 x61; } T;
typedef struct P { char p0[0x310]; T *x310; char p314[0x340 - 0x314]; s8 x340; s8 x341; } P;
typedef struct O { char p0[0x1c]; int x1c; char p20[8]; H *x28; P *x2c; char p30[8]; short x38; char p3a[2]; void *x3c; char p40[4]; int x44; float x48; } O;
extern float sda2_m4b38;
void fn_800a0798(void *, int, int);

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

static inline u8 okf(P *p) {
    if (p->x340 >= p->x310->x5c || p->x341 >= p->x310->x61) return 1;
    return 0;
}
void fn_801e22b8(O *o) {
    E *e;
    for (e = First(&o->x28->q); e != 0; e = Next(&o->x28->q)) {
        switch (e->type) {
        case 4:
            o->x48 = sda2_m4b38;
            if (okf(o->x2c) && e->x0) fn_800a0798((char *)e->x0 + 0x310, 0, 1);
            break;
        case 2:
            o->x3c = e->x0;
            if (o->x3c == 0) {
                if (o->x44 != 0 && (o->x44 != 5 || o->x28->x134 != 7)) {
                    o->x38 = 0;
                    o->x44 = 0;
                }
            } else {
                if (o->x44 != 1 && (o->x44 != 5 || o->x28->x134 != 7)) {
                    o->x38 = 0;
                    o->x44 = 1;
                }
                o->x48 = sda2_m4b38;
            }
            break;
        }
    }
}

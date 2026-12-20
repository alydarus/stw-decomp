/* 8013081c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8013081c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct E { int a; int type; u8 active; u8 x9; u8 pa[2]; int state; u32 bits; } E;
typedef struct Q { E e[10]; int pc8; u32 cc; u32 mask; s8 head; u8 cnt; s8 tail; } Q;
typedef struct B { char p0[8]; Q q; } B;
typedef struct S { char p0[0x2c]; int x2c; } S;
typedef struct O {
    char p0[0x1c];
    int x1c;
    char p20[8];
    B *x28;
    char p2c[4];
    S *x30;
    char p34[8];
    int x3c;
    float x40;
    float x44;
    float x48;
    F8 x4c;
} O;
extern float sda2_m6148, sda2_m614c;
extern float D_80360434[];
void fn_80130c50(O *, int, int);
void fn_80130f50(O *, int);
void fn_80130bd8(O *);

static inline int has_(Q *q, int f) { f = q->cc & f; return f; }
static inline int Cur_(Q *q) { return has_(q, q->e[q->head].state); }
static inline E *Find_(Q *q) {
    u8 again;
    do {
        again = 0;
        while (q->e[q->head].active) {
            if (++q->head == 10) q->head = 0;
            if (q->head == q->tail) return 0;
        }
        {
            E *e = &q->e[q->head];
            if (e->bits & q->mask) {
                again = 1;
                e->active = 1;
                e->state = 1;
                e->x9 = 0;
                q->cnt--;
            } else {
                e->bits |= q->mask;
                if (!Cur_(q)) {
                    again = 1;
                    if (++q->head == 10) q->head = 0;
                    if (q->head == q->tail) return 0;
                }
            }
        }
    } while (again);
    return &q->e[q->head];
}
static inline E *First_(Q *q, int m) {
    q->head = q->tail;
    q->mask = m;
    return Find_(q);
}
static inline E *Next_(Q *q) {
    if (++q->head == 10) q->head = 0;
    if (q->head == q->tail) return 0;
    return Find_(q);
}

void fn_8013081c(O *o) {
    E *e;
    for (e = First_(&o->x28->q, 1 << o->x1c); e != 0; e = Next_(&o->x28->q)) {
        switch (e->state) {
        case 8:
            switch (e->type) {
            case 0: case 1: case 2: case 3: case 4: case 9:
                fn_80130c50(o, e->a, e->type);
                break;
            case 6:
                fn_80130f50(o, e->a);
                break;
            }
            break;
        case 4:
            if (e->type == 7) {
                o->x4c.a0 = 1;
                o->x3c = o->x30->x2c;
                o->x4c.a1 = 1;
                o->x44 = 1.0f + D_80360434[0];
                o->x4c.a2 = 1;
                fn_80130bd8(o);
            } else {
                o->x4c.a0 = 0;
                o->x48 = 0.0f;
                fn_80130bd8(o);
            }
            break;
        }
    }
}

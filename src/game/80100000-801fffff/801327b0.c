/* 801327b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801327b0 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } BF;
typedef struct E { int x0; int x4; u8 used; u8 x9; int type; int mask; } E;
typedef struct Q { E e[10]; int pad; int cmask; int accum; s8 cur; u8 count; s8 start; } Q;
typedef struct { char p0[0x10]; float x10; } QF;
typedef struct { char p0[6]; u16 h6; char p8[0xbc - 8]; QF *xbc; char pc0[4]; int xc4; char pc8[0x233 - 0xc8]; BF x233; } T;
typedef struct { char p0[0x5f]; u8 x5f; } U;
typedef struct { char p0[0x24c]; BF x24c; BF x24d; char p24e[0x30c - 0x24e]; BF x30c; char p30d[3]; U *x310; } P;
typedef struct { char p0[8]; Q q; char pdc[0x11c - 0xe0]; int x11c; char p120[0x12c - 0x120]; int x12c; } W;
typedef struct { char p0[0x1c]; int x1c; char p20[0x28 - 0x20]; W *x28; P *x2c; char p30[0x38 - 0x30]; u16 x38; char p3a[2]; T *x3c; char p40[4]; T *x44; int x48; int x4c; float x50; u16 x54; BF x56; char p57; int x58; } O;
typedef struct { int a, b; } RNG;
extern RNG sda_m6630;
float fn_80206100(void *);
void fn_80131fc8(O *);
void fn_80132f84(O *, int);
void fn_8001e79c(BF *, int);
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
static inline E *First(Q *q, int m) {
    q->cur = q->start;
    q->accum = m;
    return Find(q);
}
static inline E *Next(Q *q) {
    if (++q->cur == 10) q->cur = 0;
    if (q->cur == q->start) return 0;
    return Find(q);
}
static inline void apply(O *o, int s) {
    if (o->x4c == s) return;
    o->x4c = s;
    switch (s) {
    case 1: {
        int v = o->x2c->x310->x5f;
        float r = fn_80206100(&sda_m6630);
        o->x50 = r * (v >> 1) + ((u8)v >> 1);
    }
    case 0:
        o->x38 = 1;
        o->x54 = 0;
        if (!o->x56.b2) o->x4c = 8;
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        o->x38 = 0x14;
        break;
    case 6:
        o->x38 = 0x62;
        break;
    case 7:
        o->x38 = 1;
        break;
    case 8:
        o->x38 = 1;
        break;
    }
}
static inline void setstate(O *o, int s) {
    if (o->x4c == 6 && o->x3c && o->x3c->xc4 == 0 && o->x3c->xbc->x10 > 0.0f) return;
    if (!o->x3c) s = 0;
    if (o->x4c == s) return;
    apply(o, s);
}
static inline void upd(O *o) {
    T *p;
    setstate(o, 3);
    p = o->x3c;
    o->x44 = p;
    if (p) o->x48 = p->h6;
}
void fn_801327b0(O *o) {
    E *ev;
    for (ev = First(&o->x28->q, 1 << o->x1c); ev != 0; ev = Next(&o->x28->q)) {
        switch (ev->type) {
        case 2: {
            T *t = o->x3c;
            if (t && t->x233.b1) upd(o);
            o->x3c = (T *)ev->x0;
            fn_80131fc8(o);
            break;
        }
        case 0x800000:
            if (ev->x4 == 1) {
                upd(o);
            } else if (ev->x4 == 0) {
                P *p;
                o->x3c = (T *)ev->x0;
                fn_80131fc8(o);
                p = o->x2c;
                if (p->x30c.b4) {
                    p->x24c.b1 = 1;
                    p->x24c.b4 = 1;
                    p->x24d.b3 = 1;
                    fn_8001e79c(&o->x2c->x24c, -1);
                }
            }
            break;
        case 4:
            if (ev->x4 <= 2) {
                o->x56.b0 = 1;
                o->x58 = 0;
                o->x44 = 0;
            }
            fn_80132f84(o, 0);
            break;
        case 8:
            if (o->x4c != 6) {
                o->x56.b0 = 1;
                fn_80132f84(o, 1);
            }
            break;
        case 0x40:
            o->x56.b0 = 1;
            break;
        case 0x80:
            o->x56.b0 = o->x58 != 0;
            break;
        case 0x20000:
            if (o->x28->x12c) o->x56.b0 = 1;
            else o->x56.b0 = o->x58 != 0;
            break;
        case 0x4000:
            o->x56.b0 = 1;
            break;
        case 0x100000:
            if (ev->x4 & 2) {
                o->x58 = ev->x0;
                if (ev->x0) o->x56.b0 = 1;
            }
            break;
        case 0x2000:
            if (o->x28->x11c != 1) o->x56.b0 = 0;
            break;
        }
    }
}

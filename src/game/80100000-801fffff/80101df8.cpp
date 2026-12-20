/* 80101df8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80101df8__FP1CP1NP1L */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct N;
struct Ob { char p[0xc]; virtual void v0(); virtual void f(N *, void *); };
struct N {
    char p0[8]; int x8; int xc; char p10[4]; int x14; int x18; char p1c[4]; int x20; int x24; char p28[4];
    int x2c; int x30; int x34; int x38; int x3c; int x40; int x44; int x48; int x4c; char p50[0xb0 - 0x50];
    struct N *xb0; void *xb4; Ob *xb8; int xbc; int xc0; int xc4; char pc8[0xec - 0xc8];
    virtual void v0(); virtual u8 f();
};
typedef struct Ch { N **data; struct Ch *next; int x8; int xc; unsigned cnt; } Ch;
typedef struct { char p0[4]; Ch ch; } L;
typedef struct { N **p; N **lo; N **hi; int x; Ch *next; } It;
typedef struct { N *x0; L *x4; Ob *x8; char pc[4]; int x10; int x14; int x18; int x1c; int x20; int x24; } C;
static inline void reset(N *n, C *c) {
    n->x20 = n->x8;
    n->x14 = -c->x10 / c->x24;
    n->x8 = n->x8 - n->x14 * c->x24;
    n->x24 = n->xc;
    n->x18 = -c->x14 / c->x24;
    n->xc = n->xc - n->x18 * c->x24;
    n->x44 = n->x2c;
    n->x38 = -c->x18 / c->x24;
    n->x2c = n->x2c - n->x38 * c->x24;
    n->x48 = n->x30;
    n->x3c = -c->x1c / c->x24;
    n->x30 = n->x30 - n->x3c * c->x24;
    n->x4c = n->x34;
    n->x40 = -c->x20 / c->x24;
    n->x34 = n->x34 - n->x40 * c->x24;
    n->xbc = 0;
    n->xc0 = 0;
    n->xc4 = 0;
}
static inline N **endp(It *e, L *l) {
    e->p = 0;
    e->lo = l->ch.data - 1;
    e->hi = l->ch.data + l->ch.cnt;
    e->x = l->ch.x8;
    e->next = l->ch.next;
    return e->p;
}
void fn_80101df8(C *c, N *b, L *d) {
    N *last = 0;
    It e1;
    It e2;
    It *pe1 = &e1;
    It *pe2 = &e2;
    if (c->x24 != 0) {
        if (c->x0 != 0) {
            last = c->x0;
            reset(last, c);
        } else if (c->x4 != 0) {
            L *l = c->x4;
            Ch *nx;
            N **end;
            N **p;
            p = l->ch.cnt ? l->ch.data : 0;
            end = l->ch.data + l->ch.cnt;
            nx = l->ch.next;
            while (p != endp(pe1, c->x4)) {
                last = *p++;
                reset(last, c);
                if (p == end) {
                    if (nx != 0 && nx->cnt != 0) {
                        p = nx->data;
                        end = p + nx->cnt;
                        nx = nx->next;
                    } else p = 0;
                }
            }
        } else if (b != 0) {
            last = c->x0;
            reset(last, c);
        } else if (d != 0) {
            Ch *nx;
            N **end;
            N **p;
            p = d->ch.cnt ? d->ch.data : 0;
            end = d->ch.data + d->ch.cnt;
            nx = d->ch.next;
            while (p != endp(pe2, d)) {
                last = *p++;
                reset(last, c);
                if (p == end) {
                    if (nx != 0 && nx->cnt != 0) {
                        p = nx->data;
                        end = p + nx->cnt;
                        nx = nx->next;
                    } else p = 0;
                }
            }
        }
    }
    if (c->x8 != 0) {
        if (!last->f()) {
            c->x8->f(b, d);
        } else {
            if (d != 0) last->xb4 = d;
            if (b != 0) last->xb0 = b;
            last->xb8 = c->x8;
        }
    }
}

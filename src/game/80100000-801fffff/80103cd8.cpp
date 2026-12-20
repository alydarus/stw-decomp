/* 80103cd8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80103cd8__FP1CP1NP1L */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct N;
struct Ob { char p[0xc]; virtual void v0(); virtual void f(N *, void *); };
struct N {
    char p0[8]; int x8; int xc; char p10[4]; int x14; int x18; char p1c[4]; int x20; int x24; char p28[4];
    int x2c; int x30; int x34; int x38; int x3c; int x40; int x44; int x48; int x4c; char p50[0xb0 - 0x50];
    struct N *xb0; void *xb4; Ob *xb8; int xbc; Ob *xc0; int xc4; char pc8[0xec - 0xc8];
    virtual void v0(); virtual u8 f(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void g();
};
typedef struct Ch { N **data; struct Ch *next; int x8; int xc; unsigned cnt; } Ch;
typedef struct { char p0[4]; Ch ch; } L;
typedef struct { N **p; N **lo; N **hi; int x; Ch *next; } It;
typedef struct { N *x0; L *x4; Ob *x8; char pc[4]; int x10; int x14; int x18; } C;
static inline void step(N *n, C *c) {
    n->x20 = n->x8 + (n->x2c - c->x10) / 2;
    n->x14 = (n->x20 - n->x8) / c->x18;
    n->x8 = n->x20 - n->x14 * c->x18;
    n->x24 = n->xc + (n->x30 - c->x14) / 2;
    n->x18 = (n->x24 - n->xc) / c->x18;
    n->xc = n->x24 - n->x18 * c->x18;
    n->x44 = c->x10;
    n->x38 = (n->x44 - n->x2c) / c->x18;
    n->x2c = n->x44 - n->x38 * c->x18;
    n->x48 = c->x14;
    n->x3c = (n->x48 - n->x30) / c->x18;
    n->x30 = n->x48 - n->x3c * c->x18;
    n->xb8 = 0;
    n->xc0 = 0;
}
static inline void put(N *n, C *c) {
    n->x8 = n->x20 = n->x8 + (n->x2c - c->x10) / 2;
    n->x14 = 0;
    n->xc = n->x24 = n->xc + (n->x30 - c->x14) / 2;
    n->x18 = 0;
    n->x44 = n->x2c = c->x10;
    n->x38 = 0;
    n->x48 = n->x30 = c->x14;
    n->x3c = 0;
    n->xb8 = 0;
    n->xc0 = 0;
    n->g();
}
static inline N **endp(It *e, L *l) {
    e->p = 0;
    e->lo = l->ch.data - 1;
    e->hi = l->ch.data + l->ch.cnt;
    e->x = l->ch.x8;
    e->next = l->ch.next;
    return e->p;
}
static inline void begin(It *it, L *l) {
    it->p = l->ch.cnt ? l->ch.data : 0;
    it->lo = l->ch.data - 1;
    it->hi = l->ch.data + l->ch.cnt;
    it->x = l->ch.x8;
    it->next = l->ch.next;
}
static inline void begin3(It *it, L *l) {
    it->lo = l->ch.data - 1;
    it->x = l->ch.x8;
    N **f = l->ch.cnt ? l->ch.data : 0;
    it->hi = l->ch.data + l->ch.cnt;
    it->next = l->ch.next;
    it->p = f;
}
static inline void inc(It *it) {
    it->p++;
    if (it->p == it->hi) {
        Ch *nx = it->next;
        if (nx != 0 && nx->cnt != 0) {
            it->next = nx->next;
            it->p = nx->data;
            it->lo = nx->data - 1;
            it->hi = it->p + nx->cnt;
            it->x = nx->x8;
        } else it->p = 0;
    }
}
void fn_80103cd8(C *c, N *b, L *d) {
    N *last = 0;
    It e1;
    It e2;
    It e3;
    It e4;
    It *pe1 = &e1;
    It *pe2 = &e2;
    It *pe3 = &e3;
    It *pe4 = &e4;
    if (c->x18 != 0) {
        if (c->x0 != 0) {
            last = c->x0;
            step(last, c);
        } else if (c->x4 != 0) {
            L *l = c->x4;
            It it;
            begin3(&it, l);
            while (it.p != endp(pe1, c->x4)) {
                last = *it.p;
                step(last, c);
                inc(&it);
            }
        } else if (b != 0) {
            last = b;
            step(last, c);
        } else if (d != 0) {
            It it;
            begin3(&it, d);
            while (it.p != endp(pe2, d)) {
                last = *it.p;
                step(last, c);
                inc(&it);
            }
        }
    } else {
        if (c->x0 != 0) {
            last = c->x0;
            put(last, c);
        } else if (c->x4 != 0) {
            L *l = c->x4;
            It it;
            begin3(&it, l);
            while (it.p != endp(pe3, c->x4)) {
                last = *it.p;
                put(last, c);
                inc(&it);
            }
        } else if (b != 0) {
            last = b;
            put(last, c);
        } else if (d != 0) {
            It it;
            begin(&it, d);
            while (it.p != endp(pe4, d)) {
                last = *it.p;
                put(last, c);
                inc(&it);
            }
        }
    }
    if (c->x8 != 0) {
        if (!last->f()) {
            c->x8->f(b, d);
        } else {
            if (d != 0) last->xb4 = d;
            if (b != 0) last->xb0 = b;
            last->xc0 = c->x8;
        }
    }
}

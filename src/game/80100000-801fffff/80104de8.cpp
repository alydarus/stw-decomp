/* 80104de8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80104de8__FP1CP1NP1L */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct N; struct L;
struct Ob { char p[0xc]; virtual void v0(); virtual void f(N *, L *); };
struct N { char p0[8]; int x8; int xc; int x10; int x14; int x18; int x1c; int x20; int x24; int x28; int x2c; int x30; int x34; int x38; int x3c; int x40; int x44; int x48; int x4c; int x50; int x54; int x58; int x5c; int x60; int x64; int x68; int x6c; int x70; int x74; int x78; int x7c; int x80; int x84; int x88; int x8c; int x90; int x94; int x98; int x9c; int xa0; int xa4; int xa8; int xac; N * xb0; L * xb4; int xb8; int xbc; int xc0; Ob * xc4;  char pe[0xec - 0xc8]; virtual void v0(); virtual u8 f(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void g(); };
typedef struct Ch { N **data; struct Ch *next; int x8; int xc; unsigned cnt; } Ch;
struct L { char p0[4]; Ch ch; };
typedef struct { N **p; N **lo; N **hi; int x; Ch *next; } It;
typedef struct { N *x0; L *x4; Ob *x8; int xc; int x10; int x14; } C;
static inline void step(N *n, C *c) {
    n->x4c = c->x10;
    n->x40 = (n->x4c - n->x34) / c->x14;
    n->x34 = n->x4c - n->x40 * c->x14;
    n->xb8 = 0;
    n->xc4 = 0;
}
static inline void put(N *n, C *c) {
    n->x4c = n->x34 = c->x10;
    n->x40 = 0;
    n->xb8 = 0;
    n->xc4 = 0;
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
static inline void inc0(It *it) {
    it->p++;
    if (it->p == it->hi) {
        Ch *nx = it->next;
        if (nx != 0 && nx->cnt != 0) {
            it->p = nx->data;
            it->lo = nx->data - 1;
            it->hi = it->p + nx->cnt;
            it->x = nx->x8;
            it->next = nx->next;
        } else it->p = 0;
    }
}
static inline void inc5(It *it) {
    if (++it->p == it->hi) {
        if (it->next != 0 && it->next->cnt != 0) {
            Ch *nx = it->next;
            it->next = nx->next;
            it->p = nx->data;
            it->lo = nx->data - 1;
            it->hi = it->p + nx->cnt;
            it->x = nx->x8;
        } else it->p = 0;
    }
}
void fn_80104de8(C *c, N *b, L *d) {
    N *last = 0;
    It e1;
    It e2;
    It e3;
    It e4;
    It *pe1 = &e1;
    It *pe2 = &e2;
    It *pe3 = &e3;
    It *pe4 = &e4;
    if (c->x14 != 0) {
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
                inc0(&it);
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
            last->xc4 = c->x8;
        }
    }
}

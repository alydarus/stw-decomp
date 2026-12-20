/* 801035a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801035a8__FP1CP1NP1L */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned char u8;
struct N;
struct Ob { char p[0xc]; virtual void v0(); virtual void f(N *, void *); };
struct N {
    char p0[8]; int x8; int xc; char p10[4]; int x14; int x18; char p1c[4]; int x20; int x24; char p28[0xb0 - 0x28];
    struct N *xb0; void *xb4; int xb8; Ob *xbc; char pc0[0xec - 0xc0];
    virtual void v0(); virtual u8 f(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void g();
};
typedef struct Ch { N **data; struct Ch *next; int x8; int xc; unsigned cnt; } Ch;
typedef struct { char p0[4]; Ch ch; } L;
typedef struct { N **p; N **lo; N **hi; int x; Ch *next; } It;
typedef struct { N *x0; L *x4; Ob *x8; char pc[4]; int x10; int x14; int x18; } C;
static inline void resetA(N *n, C *c) {
    n->x20 = c->x14;
    n->x14 = (n->x20 - n->x8) / c->x10;
    n->x8 = n->x20 - n->x14 * c->x10;
    n->x24 = c->x18;
    n->x18 = (n->x24 - n->xc) / c->x10;
    n->xc = n->x24 - n->x18 * c->x10;
    n->xb8 = 0;
    n->xbc = 0;
}
static inline void resetB(N *n, C *c, int dx, int dy) {
    n->x20 = n->x8 + dx;
    n->x14 = dx / c->x10;
    n->x8 = n->x20 - n->x14 * c->x10;
    n->x24 = n->xc + dy;
    n->x18 = dy / c->x10;
    n->xc = n->x24 - n->x18 * c->x10;
    n->xb8 = 0;
    n->xbc = 0;
}
static inline void resetC(N *n, C *c) {
    n->x20 = n->x8 = c->x14;
    n->x14 = 0;
    n->x24 = n->xc = c->x18;
    n->x18 = 0;
    n->xb8 = 0;
    n->xbc = 0;
    n->g();
}
static inline void resetD(N *n, int dx, int dy) {
    n->x20 = n->x8 = n->x8 + dx;
    n->x14 = 0;
    n->x24 = n->xc = n->xc + dy;
    n->x18 = 0;
    n->xb8 = 0;
    n->xbc = 0;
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
void fn_801035a8(C *c, N *b, L *d) {
    N *last = 0;
    int dx = 0;
    int dy = 0;
    It e1;
    It e2;
    It e3;
    It e4;
    It *pe1 = &e1;
    It *pe2 = &e2;
    It *pe3 = &e3;
    It *pe4 = &e4;
    if (c->x10 != 0) {
        if (c->x0 != 0) {
            last = c->x0;
            resetA(last, c);
        } else if (c->x4 != 0) {
            L *l = c->x4;
            It it;
            begin3(&it, l);
            while (it.p != endp(pe1, c->x4)) {
                if (last == 0) {
                    dx = c->x14 - (*it.p)->x8;
                    dy = c->x18 - (*it.p)->xc;
                }
                last = *it.p;
                resetB(last, c, dx, dy);
                inc(&it);
            }
        } else if (b != 0) {
            last = b;
            resetA(last, c);
        } else if (d != 0) {
            It it;
            begin3(&it, d);
            while (it.p != endp(pe2, d)) {
                if (last == 0) {
                    dx = c->x14 - (*it.p)->x8;
                    dy = c->x18 - (*it.p)->xc;
                }
                last = *it.p;
                resetB(last, c, dx, dy);
                inc(&it);
            }
        }
    } else {
        if (c->x0 != 0) {
            last = c->x0;
            resetC(last, c);
        } else if (c->x4 != 0) {
            L *l = c->x4;
            It it;
            begin3(&it, l);
            while (it.p != endp(pe3, c->x4)) {
                if (last == 0) {
                    dx = c->x14 - (*it.p)->x8;
                    dy = c->x18 - (*it.p)->xc;
                }
                last = *it.p;
                resetD(last, dx, dy);
                inc(&it);
            }
        } else if (b != 0) {
            last = b;
            resetC(last, c);
        } else if (d != 0) {
            It it;
            begin(&it, d);
            while (it.p != endp(pe4, d)) {
                if (last == 0) {
                    dx = c->x14 - (*it.p)->x8;
                    dy = c->x18 - (*it.p)->xc;
                }
                last = *it.p;
                resetD(last, dx, dy);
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
            last->xbc = c->x8;
        }
    }
}

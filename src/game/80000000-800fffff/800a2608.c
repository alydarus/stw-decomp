/* 800a2608 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct F8 { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F8;
typedef struct E { char p[0xc4]; int xc4; char pc8[0x43c - 0xc8]; struct E *next; struct E *prev; char p444; u8 x445; } E;
typedef struct L { E *x0; char p4[0xe]; u8 x12; F8 f13; } L;
extern void fn_800a2770(L *, E *);
void fn(L *l, E *e, u8 pri) {
    E *prev = 0;
    int mode;
    l->x12++;
    l->f13.b = l->f13.b | (e->xc4 == 0x2a);
    if (pri == 1 || l->x0 == 0) {
        mode = 0;
    } else if ((int)pri == 0x10) {
        E *p = l->x0;
        while (p->next) p = p->next;
        prev = p;
        mode = 1;
    } else {
        E *p = l->x0;
        E *q = 0;
        while (p) {
            if (p->x445 > pri) break;
            q = p;
            p = p->next;
        }
        if (q == 0) {
            mode = 0;
        } else {
            prev = q;
            if (p == 0) mode = 1;
            else mode = 2;
        }
    }
    switch (mode) {
    case 0:
        e->next = l->x0;
        e->prev = 0;
        if (l->x0) l->x0->prev = e;
        l->x0 = e;
        break;
    case 1:
        prev->next = e;
        e->prev = prev;
        e->next = 0;
        break;
    case 2:
        e->next = prev->next;
        prev->next->prev = e;
        prev->next = e;
        e->prev = prev;
        break;
    case 3: break;
    }
    fn_800a2770(l, e);
}

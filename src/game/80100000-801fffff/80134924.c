/* 80134924 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80134924 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef struct Ent {
    int x0;
    int x4;
    u8 free;
    u8 x9;
    char pad[2];
    int xc;
    int x10;
} Ent;
/* slot pool; o->x28 + 8 (same view as fn_80134b18's Q) */
typedef struct T {
    Ent e[10];
    u32 xc8;
    int xcc;
    char padd0[0xd5 - 0xd0];
    u8 count;
    s8 next;
} T;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct A {
    char p[8];
    T t;
} A;
typedef struct C { char p[0x3c]; struct F8 x3c; } C;
typedef struct O {
    char p[0x28];
    A *x28;
    C *x2c;
    char p30[0x5c - 0x30];
    void *x5c;
    char p60[0x65 - 0x60];
    struct F8 x65;
} O;
extern void fn_80134b18(O *);
extern void fn_8013622c(O *);
extern void fn_80135100(O *);
extern char D_802fb4f8[];
extern void fn_8007bad8(char *, ...);
extern void fn_8007bb7c(void);
static inline void rel(T *t) {
    int k;
    for (k = 0; k < 10; k++) {
        Ent *en = &t->e[k];
        if (!en->free && en->xc == 0x8000) {
            en->free = 1;
            en->xc = 1;
            en->x9 = 0;
            t->count--;
            break;
        }
    }
}
static inline Ent *alloc(T *t) {
    s8 k;
    s8 start = t->next;
    k = start;
    do {
        Ent *en = &t->e[k];
        if (en->free) {
            en->free = 0;
            en->x9 = 0;
            en->x10 = 0;
            en->xc = 0x8000;
            t->count++;
            t->next = k + 1;
            if (t->next == 10) t->next = 0;
            return en;
        }
        k++;
        if (k == 10) k = 0;
    } while (k != start);
    fn_8007bad8(D_802fb4f8 + 0x172); /* "alloc failed" */
    fn_8007bb7c();
    return 0;
}
static inline s8 used(T *t) {
    return (t->xc8 & 2) ? t->count : 0;
}
void fn_80134924(O *o) {
    u8 c = o->x2c->x3c.a0;
    T *t = &o->x28->t;
    t->xcc = 2;
    if (used(t)) fn_80134b18(o);
    if (!c) {
        if (o->x5c) fn_8013622c(o);
        if (!o->x65.a6) {
            u8 c2 = o->x65.a3;
            fn_80135100(o);
            if (o->x65.a3 && !c2) {
                T *p = &o->x28->t;
                Ent *en;
                if (p->xc8 & 0x8000) rel(p);
                p->xc8 |= 0x8000;
                en = alloc(p);
                en->x9 = 1;
            }
        }
    } else {
        o->x65.a5 = 0;
    }
    o->x65.a6 = 0;
}

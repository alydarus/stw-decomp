/* 80163dac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80163dac */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x34c]; int x34c; char p350[0x5d0 - 0x350]; struct F8 f5d0; } E;
typedef struct N { char p[4]; struct N *x4; char p8[0xfc - 8]; E *xfc; char p100[0x128 - 0x100]; struct F8 f128; } N;
extern u8 fn_80163f34(N *);
static inline u8 ready(E *e) {
    u8 r = 0;
    if (e->f5d0.a3 || e->x34c == 8) r = 1;
    return r;
}
static inline void flag(N *n) {
    n->f128.a2 = 1;
    n->f128.a3 = 1;
    n->f128.a4 = 0;
}
void fn_80163dac(N **head) {
    N *n;
    N *prev = 0;
    N **pp = head;
    N *mark = 0;
    while ((n = *pp) != 0) {
        N *p = prev;
        prev = n;
        if (n->f128.a2) {
            mark = n;
            n->f128.a2 = 0;
            n->f128.a3 = 0;
        }
        if (fn_80163f34(n)) {
            if (ready(n->xfc) && p && !ready(p->xfc)) {
                *pp = n->x4;
                n->x4 = *head;
                *head = n;
            } else {
                pp = &n->x4;
            }
        } else {
            *pp = n->x4;
        }
    }
    if (mark && mark->x4) {
        flag(mark->x4);
    } else if (*head) {
        flag(*head);
    }
}

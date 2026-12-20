/* 8015e9a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8015e9a4 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { void *x0; char p4[0x7e]; u16 h82; char p84[4]; unsigned x88; } R;
typedef struct { R *r; } P;
typedef struct { P *p; char p4[0xc]; unsigned x10; } Q;
extern void *sda_m6ca4;
extern Q *sda_m6d94;
extern u8 fn_80264810(R *);
extern void fn_8017faa4(Q *);
static inline void body(Q *q, int z) {
    u8 ok = z;
    sda_m6ca4 = (void *)z;
    if (q == 0) return;
    {
        P *p = q->p;
        if (p) {
            R *r = p->r;
            if (q->x10 == r->x88) {
                if (r->h82 != 0 || (r->x0 != 0 && fn_80264810(r))) ok = 1;
            }
        }
    }
    if (ok) fn_8017faa4(sda_m6d94);
}
void fn_8015e9a4(void *x) {
    if (sda_m6ca4 != x) return;
    body(sda_m6d94, 0);
}

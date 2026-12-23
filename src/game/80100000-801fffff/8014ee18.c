/* 8014ee18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014ee18 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x54]; struct F8 f54; } Q;
typedef struct { char p[0x30c]; Q *x30c[8]; } R;
typedef struct { char p[0x30c]; Q *q; } RQ;
typedef struct { char p[0x233]; struct F8 f233; struct F8 f234; char p235; struct F8 f236; char p237[0x240 - 0x237]; u8 hang_time; char p241[0x30c - 0x241]; struct F8 f30c; char p30d[0x34c - 0x30d]; int x34c; } A;
typedef struct { u16 h; char p2[2]; A *x4; int x8; void *xc; char p10; s8 x11; } O;
typedef struct { struct F8 b; } OB;
extern char D_80311958[], D_80323a88[];
extern R *fn_80155e18(void);
extern void fn_8014f0a4(O *, int);
static inline void init(O *o, A *a, int z, int one) {
    o->xc = D_80311958;
    o->h = __rlwimi(o->h, z, 13, 18, 18);
    o->h = __rlwimi(o->h, z, 12, 19, 19);
    o->h = __rlwimi(o->h, one, 11, 20, 20);
    o->h = __rlwimi(o->h, z, 10, 21, 21);
    o->h = __rlwimi(o->h, z, 4, 27, 27);
    o->x4 = a;
    o->x8 = 0x93;
    o->xc = D_80323a88;
    a->f30c.a5 = one;
    a->f234.a0 = one;
    a->hang_time = z;
    a->f236.a6 = one;
    a->f233.a7 = one;
    ((OB *)o)->b.a2 = z;
    ((OB *)o)->b.a1 = z;
}
O *fn_8014ee18(O *o, A *a, s8 c) {
    Q *q;
    s8 i;
    RQ *r;
    init(o, a, 0, 1);
    o->x11 = c;
    i = o->x11;
    r = (RQ *)((Q **)fn_80155e18() + i);
    q = r->q;
    q->f54.a2 = 1;
    q->f54.a3 = 1;
    q->f54.a4 = 0;
    q->f54.a5 = 0;
    fn_8014f0a4(o, 1);
    a->x34c = 0;
    return o;
}

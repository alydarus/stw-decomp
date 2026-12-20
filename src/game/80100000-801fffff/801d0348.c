/* 801d0348 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d0348 */
#include "match/ctx.h"
typedef unsigned char u8;
extern char D_8035B330[];
typedef struct { char p[0x24]; int x24; } Q;
typedef struct { char p[0x44]; int *x44; unsigned x48; int x4c; char q[8]; u8 b58; char r[0x2f]; int x88; Q *x8c; } O;
extern void fn_80049c1c(void *, int, int);
extern Q *fn_8006a218(void *, int);
static inline void clr(O *o, int z) { unsigned i; o->b58 = 1; o->x4c = z; for (i = z; i < o->x48; i++) o->x44[i] = z; }
void fn_801d0348(O *o) { Q *q = fn_8006a218(D_8035B330, o->x88); o->x8c = q; fn_80049c1c((char *)o + 0x44, q->x24, 0); clr(o, 0); }

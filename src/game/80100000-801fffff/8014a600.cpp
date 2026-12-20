/* 8014a600 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014a600 */
//CPP
#include "match/ctx.h"

/* Scales a share (0x31a of the maximum at 0x52) to 2..4; the share counts as full while fn_801ee234 is true.
   Both values come through accessors: the DOL keeps them in r4 and r5 in call order (0x8014a624, 0x8014a628). */
typedef unsigned char u8;
typedef short s16;
struct S { char p[0x52]; s16 x52; };
struct T { char p[0x310]; S *x310; char q[6]; s16 x31a; };
struct O { char p[0x350]; T *x350; };
struct G { char p[0xc0]; void *xc0; };
extern "C" G *sda_m7708;
extern "C" u8 fn_801ee234(void *);
static inline s16 cur(T *t) { return t->x31a; }
static inline s16 most(T *t) { return t->x310->x52; }
extern "C" float fn_8014a600(O *o) {
    float f = cur(o->x350) / most(o->x350);
    if (fn_801ee234(sda_m7708->xc0)) f = 1.0f;
    return 2.0f * f + 2.0f;
}

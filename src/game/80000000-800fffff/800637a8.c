/* 800637a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800637a8 */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { char p[0x19c]; int *src; u32 n; int *dst; } O;
extern char D_4cd0[0x40];
extern int fn_8006b4fc(char *, int);
extern void fn_800646e0(void);
static inline void body(O *o, u32 z) {
    u32 i;
    for (i = z; i < o->n; i++) o->dst[i] = fn_8006b4fc(D_4cd0, o->src[i]);
}
void fn_800637a8(O *o) {
    fn_800646e0();
    body(o, 0);
}

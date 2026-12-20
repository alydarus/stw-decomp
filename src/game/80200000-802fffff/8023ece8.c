/* 8023ece8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8023ece8 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { unsigned x0; u8 *x4; unsigned x8; } H;
typedef struct { char p[0x202]; u8 b202; char p203; u8 b204; char p205[7]; u8 b20c; u8 b20d; char p20e[2]; u8 *x210; unsigned x214; char p218[4]; unsigned x21c; int x220; char p224[8]; H *x22c; } O;
extern char D_8030af08[];
extern void fn_8007bad8(char *, ...);
static inline void body(O *o, unsigned z) {
    u8 *q;
    H *h;
    unsigned i;
    if (!o->x210) return;
    if (o->x21c == 0) o->b202 = 0;
    o->b20c = z;
    o->b20d = 1;
    o->b204 = z;
    o->x214 = 0x10;
    q = o->x210 + o->x214;
    h = o->x22c;
    h->x0 = q[0] + (q[1] << 8) + (q[2] << 16) + (q[3] << 24);
    for (i = z; i < h->x8; i++) h->x4[i] = q[i + 4];
    o->x214 += o->x22c->x8 + 4;
    o->x220 = 0;
    fn_8007bad8(D_8030af08 + 0x282);
}
void fn_8023ece8(O *o) {
    body(o, 0);
}

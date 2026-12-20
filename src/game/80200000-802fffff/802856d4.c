/* 802856d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802856d4 */
#include "match/ctx.h"
/* [FP-UNSETREC1] 802856d4: world position of a fixed offset (0.027, 0.165, 0.007) in bone matrix 0xc (getm() of the 8028396c TU).
   ORIGINAL READS UNSET VALUE: out->w is stored from a never-written FPR (DOL stfs f8, 0xc(r4)) (fix for PC port: set w). */
typedef unsigned char u8;
typedef signed char s8;
typedef struct { float m[4][4]; } M44;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[4]; int x4; char p8[0x624 - 8]; u8 x624[0x24]; } X;
typedef struct E { char p0[0x188]; X *x188; M44 *x18c; } E;
typedef struct O { char p0[4]; E *x4; } O;
extern M44 D_80454bc0;
static inline M44 *getm(E *q, int v) {
    u8 idx;
    s8 c;
    if (q->x188 == 0) return &D_80454bc0;
    c = v;
    idx = c;
    if (c < 0x23) idx = q->x188->x624[c];
    if (idx >= q->x188->x4) idx = q->x188->x624[0];
    return &q->x18c[idx];
}
void fn_802856d4(O *o, V4 *out)
{
    M44 *m = getm(o->x4, 0xc);
    float x, y, z, w;
    x = m->m[0][3] + (0.027f * m->m[0][0] + 0.165f * m->m[0][1] + 0.007f * m->m[0][2]);
    z = m->m[2][3] + (0.027f * m->m[2][0] + 0.165f * m->m[2][1] + 0.007f * m->m[2][2]);
    y = m->m[1][3] + (0.027f * m->m[1][0] + 0.165f * m->m[1][1] + 0.007f * m->m[1][2]);
    out->x = x;
    out->y = y;
    out->z = z;
    out->w = w;   /* ORIGINAL READS UNSET VALUE: w never set before this store (fix for PC port) */
}

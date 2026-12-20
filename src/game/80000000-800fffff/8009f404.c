/* 8009f404 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8009f404 */
#include "match/ctx.h"
typedef unsigned char u8; typedef short s16; typedef signed char s8;
typedef struct { char p[0xc4]; unsigned xc4; } P;
typedef struct { char p[0x82]; u8 b0 : 1, b1 : 1, b2 : 6; char q; } R;
typedef struct { char p[0x52]; s16 s52; s16 s54; char q[0x65 - 0x56]; s8 b65; } S;
typedef struct { S *x0; P *x4; char r0[2]; s16 xa; s16 xc; char r1[0x38 - 0xe]; int x38; int x3c; char r2[2]; u8 f0 : 1, f1 : 7; } O;
extern R D_803c2e54[];
extern void fn_8009f4a0(O *, unsigned);
void fn_8009f404(O *o) {
    fn_8009f4a0(o, (unsigned short)o->x4->xc4);
    o->f0 = D_803c2e54[o->x4->xc4].b1 != 0;
    o->xa = o->x0->s52;
    o->xc = o->x0->s54;
    o->x38 = 0;
    o->x3c = o->x0->b65;
}

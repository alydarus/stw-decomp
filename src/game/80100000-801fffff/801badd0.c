/* 801badd0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801badd0 */
#include "match/ctx.h"
typedef struct { float m[4][4]; } M44;
typedef struct { char p[8]; M44 m; } E;
typedef struct { char p[0x14]; float v[4][4]; } X;
typedef struct { int x0; int x4; unsigned x8; E *xc; M44 x10[1]; } O0;
typedef struct { char p[8]; unsigned x8; E *xc; char p10[4]; M44 x14[10]; char p294[0x294 - 0x294]; } O1;
typedef struct { char p[8]; unsigned x8; E *xc; char p10[4]; M44 x14[(0x294 - 0x14) / 0x40]; void *x294[1]; } O;
extern M44 D_803c8514;
extern M44 fn_8007b548(void *, M44 *);
void fn_801badd0(O *o) {
    unsigned i;
    for (i = 0; i < o->x8; i++) {
        if (o->x294[i] != 0) {
            M44 t = fn_8007b548(o->x294[i], &o->x14[i]);
            o->xc[i].m = t;
        } else {
            o->xc[i].m = D_803c8514;
        }
    }
}

/* 8008a274 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8008a274 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef short s16;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x14]; char x14[0x10]; char q[0x24c - 0x24]; u8 b0 : 2, b2 : 1, b3 : 5; } P;
typedef struct { char p[0x62]; s16 h62; char q[0x6a - 0x64]; s16 h6a; char r[0x8c - 0x6c]; P *x8c; char s[0xac - 0x90]; u8 bac; } O;
extern void fn_8008bbfc(O *, V4 *, u8 *, s16 *, int *);
extern u8 fn_8008c5e8(O *, void *, V4 *, float);
extern void fn_8008c7c8(O *);
int fn_8008a274(O *o, V4 *x, float f) {
    u8 flag = 0;
    fn_8008bbfc(o, x, &flag, 0, 0);
    if (o->x8c->b2) flag = 1;
    if (flag && fn_8008c5e8(o, o->x8c->x14, x, f)) {
        if (o->h6a == o->h62) return 0;
        o->bac = o->h62 > 0;
        if (o->h62 < o->h6a) o->h62++;
        fn_8008c7c8(o);
        fn_8008bbfc(o, x, &flag, 0, 0);
    }
    return 1;
}

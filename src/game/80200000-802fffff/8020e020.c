/* 8020e020 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8020e020 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z; } V;
typedef struct { char p[0xa7c]; float thr[1]; } O;
typedef struct { char p[0xca9]; u8 xca9; } O2;
extern void fn_8020a9b8(void *, int, int, int);
int fn_8020e020(O *o, int a, const V *v, int b, int c) {
    float d = v->x * v->x + v->y * v->y + v->z * v->z;
    int i;
    int n = ((O2 *)o)->xca9 - 1;
    for (i = 0; i < n; i++) {
        if (d < o->thr[i]) break;
    }
    fn_8020a9b8((char *)o + 4 + i * 0x218, a, c, b);
    return i;
}

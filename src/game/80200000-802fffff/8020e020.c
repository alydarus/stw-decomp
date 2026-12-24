/* 8020e020 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8020e020 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z; } V;
typedef struct { char p[0x218]; } Level;
/* five levels of 0x218 bytes from +0x4; the count in use at +0xca9 (8020e020, 8020e0b4) */
typedef struct O {
    int x0;
    Level level[5];
    float thr[0x8b];    /* squared-length limit of each level */
    char pca8;
    u8 count;
} O;
extern void fn_8020a9b8(Level *, void *, int, int);
int fn_8020e020(O *o, void *a, const V *v, int b, int c) {
    float d = v->x * v->x + v->y * v->y + v->z * v->z;
    int i;
    int n = o->count - 1;
    for (i = 0; i < n; i++) {
        if (d < o->thr[i]) break;
    }
    fn_8020a9b8(&o->level[i], a, c, b);
    return i;
}

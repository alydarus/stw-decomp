/* 800b84dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800b84dc */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, d; } P;
typedef struct { char p[0x10]; P *x10; } X;
extern u8 fn_800b80f4(void *, V3 *, X *, void *, float);
extern float fn_80012ad0(float *);
void fn_800b84dc(void *a, V3 *p, X *x, void *d, V3 *out, float f) {
    if (fn_800b80f4(a, p, x, d, f)) {
        float tmp;
        float t;
        tmp = (x->x10->x * p->x + x->x10->y * p->y + x->x10->z * p->z) - (x->x10->d + f);
        t = fn_80012ad0(&tmp);
        {
            P *n = x->x10;
            float mx = n->x * t;
            float mz = n->z * t;
            float my = n->y * t;
            out->x = out->x + mx;
            out->y = out->y + my;
            out->z = out->z + mz;
        }
    }
    fn_800b80f4(a, p, x, d, 0.0f);
}

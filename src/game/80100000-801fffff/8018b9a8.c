/* 8018b9a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8018b9a8 */
#include "match/ctx.h"
typedef struct { float m[9]; } M3;
typedef struct { float x, y, z, w; } Q;
extern char D_803c6208[], D_803c6218[];
extern void fn_8018b320(void *, void *, void *, void *, M3 *);
extern Q fn_8018bc10(M3 *);
extern Q fn_8007b79c(Q *, Q, float);
void fn_8018b9a8(void *a, void *b, void *c, void *d, Q *out, float t) {
    M3 m1, m2;
    Q q1, q2, r;
    fn_8018b320(a, b, D_803c6208, D_803c6218, &m1);
    fn_8018b320(c, d, D_803c6208, D_803c6218, &m2);
    q1 = fn_8018bc10(&m1);
    q2 = fn_8018bc10(&m2);
    r = fn_8007b79c(&q1, q2, t);
    out->x = r.x;
    out->y = r.y;
    out->z = r.z;
    out->w = r.w;
}

/* 8005ea54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005ea54 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x10]; V4 *h; } R;
extern float sda2_m72b8;
extern u8 fn_800b84dc(void *, V4 *, R *, int, int, float);
extern void fn_8005f028(V4 *, V4 *, V4 *, float);
int fn_8005ea54(void *o, V4 *a, V4 *out, int k, float f1, float y) {
    V4 q;
    V4 t;
    R r;
    V4 *h;
    float c;
    q.x = a->x; q.y = a->y; q.z = a->z; q.w = a->w;
    q.y = y;
    if (fn_800b84dc(o, &q, &r, 2, k, f1)) {
        h = r.h;
        c = sda2_m72b8;
        out->x = h->x; out->y = h->y; out->z = h->z; out->w = h->w;
        fn_8005f028(r.h, &t, &q, c);
        a->x = t.x;
        a->z = t.z;
        return 1;
    }
    return 0;
}

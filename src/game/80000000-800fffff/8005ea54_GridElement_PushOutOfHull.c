/* 8005ea54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GridElement_PushOutOfHull */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z, w; } V4;
/* HullHit of 800b84dc, 0x20 bytes */
typedef struct { char p[0x10]; V4 *h; float t; char p18[8]; } R;
extern const float sda2_m72b8 = 0.005f;
extern u8 HullSet_PushOut(void *, V4 *, R *, int, void *, float);
extern void Plane_PushPointOutFlat(V4 *, V4 *, V4 *, float);
int GridElement_PushOutOfHull(void *o, V4 *a, V4 *out, void *k, float f1, float y) {
    V4 q;
    V4 t;
    R r;
    V4 *h;
    float c;
    q.x = a->x; q.y = a->y; q.z = a->z; q.w = a->w;
    q.y = y;
    if (HullSet_PushOut(o, &q, &r, 2, k, f1)) {
        h = r.h;
        c = sda2_m72b8;
        out->x = h->x; out->y = h->y; out->z = h->z; out->w = h->w;
        Plane_PushPointOutFlat(r.h, &t, &q, c);
        a->x = t.x;
        a->z = t.z;
        return 1;
    }
    return 0;
}

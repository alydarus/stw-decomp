/* 8005e780 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GridElement_ProbeWall */
#include "match/ctx.h"
typedef unsigned char u8;
typedef float f32;
typedef struct V3 { f32 x, y, z; } V3;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct HR { char p[0x10]; V4 *x10; char p14[0xc]; } HR;
typedef struct A A;
u8 HullSet_FindContainingWall(A *, V4 *, HR *, int, f32);
void Plane_PushPointOutFlat(V4 *, V4 *, V4 *, f32);
u8 HullSet_ContainsPoint(A *, V3 *, int, f32);
u8 GridElement_PushOutOfHull(A *, V4 *, V4 *, V3 *, f32, f32);
static inline u8 probe(A *a, V4 *p, V4 *out, f32 h, f32 y) {
    V4 q;
    HR hr;
    V4 t;
    q.x = p->x;
    q.y = p->y;
    q.z = p->z;
    q.w = p->w;
    q.y = y;
    if (HullSet_FindContainingWall(a, &q, &hr, 2, h)) {
        V4 *s = hr.x10;
        out->x = s->x;
        out->y = s->y;
        out->z = s->z;
        out->w = s->w;
        Plane_PushPointOutFlat(hr.x10, &t, &q, 0.005f + h);
        p->x = t.x;
        p->z = t.z;
        return 1;
    }
    return 0;
}
u8 GridElement_ProbeWall(A *a, V4 *orig, V4 *p, V4 *out, u8 *hitf, u8 *stepf, V3 *push, f32 h, f32 y) {
    V4 sv;
    *hitf = 0;
    *stepf = 0;
    if (!probe(a, p, out, h, y)) return 0;
    sv.x = p->x;
    sv.y = p->y;
    sv.z = p->z;
    sv.w = p->w;
    if (probe(a, p, out, h, y)) {
        V4 c;
        f32 cz = p->z;
        c.x = p->x;
        c.y = y;
        c.z = cz;
        if (HullSet_ContainsPoint(a, (V3 *)&c, 2, h)) {
            p->x = sv.x;
            p->y = sv.y;
            p->z = sv.z;
            p->w = sv.w;
            *stepf = 1;
            if (GridElement_PushOutOfHull(a, p, out, push, h, y)) {
                V4 c2;
                f32 cz2 = p->z;
                c2.x = p->x;
                c2.y = y;
                c2.z = cz2;
                if (HullSet_ContainsPoint(a, (V3 *)&c2, 2, 0.0f)) {
                    f32 ow, oz, oy, ox;
                    *hitf = 1;
                    ox = orig->x;
                    push->x = 0.0f;
                    oy = orig->y;
                    push->y = 0.0f;
                    oz = orig->z;
                    push->z = 0.0f;
                    ow = orig->w;
                    p->x = ox;
                    p->y = oy;
                    p->z = oz;
                    p->w = ow;
                }
            }
        }
    }
    return 1;
}

/* 8005eb14 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GridElement_ClipSegmentToWall */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p0[0x10]; V4 *n; char p14[0xc]; } H;
extern u8 HullSet_Sweep(void *, V4 *, V4 *, H *, int, float);
extern void Plane_PushPointOutFlat(V4 *n, V4 *out, V4 *p, float r);
extern u8 HullSet_ContainsPoint(void *, V4 *, int, float);

static inline u8 probe(void *o, V4 *s, V4 *c, V4 *out, float a) {
    V4 d;
    H h;
    d.x = c->x - s->x;
    d.y = 0.0f;
    d.z = c->z - s->z;
    if (HullSet_Sweep(o, s, &d, &h, 2, a)) {
        V4 t;
        V4 *n = h.n;
        out->x = n->x;
        out->y = n->y;
        out->z = n->z;
        out->w = n->w;
        Plane_PushPointOutFlat(h.n, &t, c, a + 0.005f);
        c->x = t.x;
        c->y = t.y;
        c->z = t.z;
        c->w = t.w;
        return 1;
    }
    return 0;
}

u8 GridElement_ClipSegmentToWall(void *o, const V4 *p, V4 *q, V4 *out, V4 *push, float a, float b) {    /* push: both calls load r7 = r1+0x2c; not read here */
    V4 s;
    V4 c;
    s.z = p->z;
    s.y = 0.0f;
    s.x = p->x;
    s.y = b;
    c.x = q->x;
    c.y = q->y;
    c.z = q->z;
    c.w = q->w;
    c.y = (double)b;
    if (!probe(o, &s, &c, out, a)) return 0;
    if (probe(o, &s, &c, out, a)) {
        if (HullSet_ContainsPoint(o, &c, 2, a)) {
            q->x = p->x;
            q->z = p->z;
            return 1;
        }
    }
    q->x = c.x;
    q->z = c.z;
    return 1;
}

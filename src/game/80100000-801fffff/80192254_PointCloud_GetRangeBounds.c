/* 80192254 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PointCloud_GetRangeBounds */
/* ORIGINAL READS UNSET VALUE: f3 at 80192318: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
typedef unsigned short u16;
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { int x0; V3 *v; u16 *idx; } O;
void PointCloud_GetRangeBounds(const O *o, V4 *out, int s, int e) {
    float w;    /* ORIGINAL READS UNSET VALUE: never written, no caller sets the register the DOL stores here */
    float minx, maxx, miny, maxy, minz, maxz;
    V3 *vs;
    u16 *ix;
    int i;
    minx = 3.4028235e+38f;
    maxx = -3.4028235e+38f;
    vs = o->v;
    miny = minx;
    maxy = maxx;
    minz = minx;
    ix = o->idx;
    maxz = maxx;
    for (i = s; i < e; i++) {
        V3 v;
        V3 *pv = &v;
        V3 *p = &vs[ix[(u16)i]];
        v.x = p->x;
        v.y = p->y;
        v.z = p->z;
        if (pv->x < minx) minx = pv->x;
        if (pv->x > maxx) maxx = pv->x;
        if (pv->z < minz) minz = pv->z;
        if (pv->z > maxz) maxz = pv->z;
        if (pv->y < miny) miny = pv->y;
        if (pv->y > maxy) maxy = pv->y;
    }
    out[0].x = minx;
    out[0].y = miny;
    out[0].z = minz;
    out[0].w = w;
    out[1].x = maxx;
    out[1].y = maxy;
    out[1].z = maxz;
    out[1].w = w;
}

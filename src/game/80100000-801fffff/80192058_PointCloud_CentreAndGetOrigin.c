/* 80192058 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PointCloud_CentreAndGetOrigin */
/* ORIGINAL READS UNSET VALUE: f28 at 801921c4: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { float x, y, z, w; } V4;
typedef struct { float x, y, z; } V3;
typedef struct { V4 mn; V4 mx; } BB;    /* 80192254 stores all eight */
typedef struct { u16 x0; char p2[2]; V3 *x4; char p8[4]; u8 xc; } MS;
extern void PointCloud_GetBounds(MS *, BB *, int);
extern const float sda2_m5528;
void PointCloud_CentreAndGetOrigin(V4 *out, MS *m, int ax, int ay) {
    float cx, cz, cy, w;
    float dx, dy, dz;
    BB b;
    V3 *v;
    int i;
    b.mn.x = 10000000.0f;
    b.mn.y = 10000000.0f;
    b.mn.z = 10000000.0f;
    b.mx.x = -10000000.0f;
    b.mx.y = -10000000.0f;
    b.mx.z = -10000000.0f;
    PointCloud_GetBounds(m, &b, 0);
    dx = b.mx.x - b.mn.x;
    dy = b.mx.y - b.mn.y;
    dz = b.mx.z - b.mn.z;
    if (ax == 4) {
        cx = dx * sda2_m5528 + b.mn.x;
        cz = dz * sda2_m5528 + b.mn.z;
    } else if (ax == 3) {
        cx = b.mn.x;
        cz = b.mn.z;
    } else if (ax == 5) {
        cx = b.mn.x + dx;
        cz = b.mn.z + dz;
    }
    if (ay == 1) cy = dy * sda2_m5528 + b.mn.y;
    else if (ay == 2) cy = b.mn.y + dy;
    else if (ay == 0) cy = b.mn.y;
    if (m->xc == 0) {
        for (i = 0; i < m->x0; i++) {
            v = &m->x4[i];
            v->x -= cx;
            v->y -= cy;
            v->z -= cz;
        }
        m->xc = 1;
    }
    out->x = cx;
    out->y = cy;
    out->z = cz;
    out->w = w;
}

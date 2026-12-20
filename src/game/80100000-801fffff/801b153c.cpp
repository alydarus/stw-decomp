/* 801b153c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801b153c */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

struct V4 { float x, y, z, w; };
struct E {
    float x, y, z, w;
    char p10[0x30 - 0x10];
    E *x30;
    char p34[0x68 - 0x34];
    int x68;
};
struct O { char p0[0x18]; E *x18; };
struct G { char p0[0x188]; char x188[4]; };
extern "C" G *sda_m69c0;
extern "C" void fn_8015a14c(int, E *, int);
extern "C" void fn_80222f54(void *, E *, int, int, float);
extern "C" void fn_801b153c(O *o, V4 *a, V4 *b);
void fn_801b153c(O *o, V4 *a, V4 *b) {
    float ax, ay, az, dx, dy, dz, nx, ny, nz;
    E *e;
    dy = b->y - a->y;
    dx = b->x - a->x;
    dz = b->z - a->z;
    {
        float inv = 1.0f / (dx * dx + dy * dy + dz * dz);
        nx = dx * inv;
        ny = dy * inv;
        nz = dz * inv;
    }
    e = o->x18;
    static float s = 1.0f;
    az = a->z;
    ay = a->y;
    ax = a->x;
    for (; e; e = e->x30) {
        float ex, ey, ez, t, qx, qy, qz, px, pz, py;
        ey = e->y - ay;
        ex = e->x - ax;
        ez = e->z - az;
        t = ex * dx + ey * dy + ez * dz;
        qz = nz * t;
        qx = nx * t;
        qy = ny * t;
        pz = ez - qz;
        py = ey - qy;
        px = ex - qx;
        if (px * px + py * py + pz * pz < s) {
            fn_8015a14c(0x13, e, 0);
            e->x68 = 7;
            b->x = e->x;
            b->y = e->y;
            b->z = e->z;
            b->w = e->w;
            fn_80222f54(sda_m69c0->x188, e, 2, 2, 1.0f);
        }
    }
}

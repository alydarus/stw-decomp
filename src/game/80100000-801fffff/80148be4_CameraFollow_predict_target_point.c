/* 80148be4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CameraFollow_predict_target_point */
#include "match/ctx.h"
#include "match/ctx.h"
/* Moves a thing that flies or falls from t->x4c towards p: the way of this frame is tested against the cell of the map it
   is in, the new place is kept inside the map and above the ground. */
typedef unsigned char u8;
typedef struct V4 { float x, y, z, w; } V4;
typedef struct R { V4 p; char q[0x10]; } R;
typedef struct S { char p[0x18]; float x18; char q[0xc]; float x28; } S;
typedef struct C { char p[0x58]; S *x58; char q[4]; S *x60; } C;
typedef struct T {
    char p0[0x38];
    C *x38;
    char p3c[0x4c - 0x3c];
    float x4c, x50, x54;
    char p58[0xb4 - 0x58];
    V4 xb4;
    float xc4;
} T;
extern float D_80360434[];
extern char *sda_m7538;
typedef struct CL { char d[0x110]; } CL;
extern u8 HullSet_Sweep(void *, const V4 *, V4 *, R *, int, float);
extern void Grid_GetHeight(void *, V4 *, float *);
extern u8 HullSet_SweepVertical(void *, V4 *, V4 *, R *, int, float);
static inline void set3(V4 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
void CameraFollow_predict_target_point(T *t, const V4 *p, float dt)
{
    float h;
    V4 v;
    V4 v2;
    R r;
    float w;
    unsigned ix;
    unsigned iz;
    float w0;
    float inv;
    inv = dt / D_80360434[1];
    {
        V4 d;
        set3(&d, p->x - t->x4c, p->y - t->x50, p->z - t->x54);
        if (d.y > 0.0f) d.y = 0.0f;
        set3(&v, d.x * inv, d.y * inv, d.z * inv);
    }
    /* never set: the original stores f7 (80148cb4) before anything loads it */
    v.w = w0;
    {
        ix = (int)(320.0f + p->x);
        iz = (int)(320.0f + p->z);
        if (HullSet_Sweep(&((CL (*)[40])sda_m7538)[ix >> 4][iz >> 4], p, &v, &r, 1, t->x38->x60->x18)) {
            t->xb4.x = r.p.x;
            t->xb4.y = r.p.y;
            t->xb4.z = r.p.z;
            t->xb4.w = r.p.w;
        } else {
            float sx = p->x + v.x;
            float sz = p->z + v.z;
            float sy = p->y + v.y;
            t->xb4.x = sx;
            t->xb4.y = sy;
            t->xb4.z = sz;
            /* w is only set further down: the original stores f31 here (80148d34) */
            t->xb4.w = w;
        }
    }
    {
        float lim = 319.95f;
        if (t->xb4.x < -lim) t->xb4.x = -lim;
        else if (t->xb4.x > lim) t->xb4.x = lim;
        if (t->xb4.z < -lim) t->xb4.z = -lim;
        else if (t->xb4.z > lim) t->xb4.z = lim;
    }
    Grid_GetHeight(sda_m7538, &t->xb4, &h);
    w = t->x38->x58->x28;
    if (h + w > t->xb4.y) t->xb4.y = h + w;
    v2.x = 0.0f;
    v2.y = -w;
    v2.z = 0.0f;
    {
        unsigned jx = (int)(320.0f + t->xb4.x);
        unsigned jz = (int)(320.0f + t->xb4.z);
        if (HullSet_SweepVertical(&((CL (*)[40])sda_m7538)[jx >> 4][jz >> 4], &t->xb4, &v2, &r, 3, 0.0f)) {
            t->xb4.y = r.p.y + w;
        }
    }
    t->xc4 = dt;
}

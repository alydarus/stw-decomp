/* 80148be4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CameraFollow_predict_target_point */
#include "match/ctx.h"
#include "match/ctx.h"
/* Moves a thing that flies or falls from last_target_point towards p: the way of this frame is tested against the cell of the map it
   is in, the new place is kept inside the map and above the ground. */
typedef unsigned char u8;
typedef struct V4 { float x, y, z, w; } V4;
typedef struct R { V4 p; char q[0x10]; } R;
typedef struct S { char p[0x18]; float radius; } S;    /* camera probe */
typedef struct F { char p[0x24]; V4 target_offset; } F;    /* camera focus */
typedef struct C { char p[0x58]; F *focus; char q[4]; S *probe; } C;
typedef struct T {
    char p0[0x38];
    C *state;
    char p3c[0x4c - 0x3c];
    V4 last_target_point;
    char p5c[0xb4 - 0x5c];
    V4 predicted_point;
    float predicted_time;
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
        set3(&d, p->x - t->last_target_point.x, p->y - t->last_target_point.y, p->z - t->last_target_point.z);
        if (d.y > 0.0f) d.y = 0.0f;
        set3(&v, d.x * inv, d.y * inv, d.z * inv);
    }
    /* never set: the original stores f7 (80148cb4) before anything loads it */
    v.w = w0;
    {
        ix = (int)(320.0f + p->x);
        iz = (int)(320.0f + p->z);
        if (HullSet_Sweep(&((CL (*)[40])sda_m7538)[ix >> 4][iz >> 4], p, &v, &r, 1, t->state->probe->radius)) {
            t->predicted_point.x = r.p.x;
            t->predicted_point.y = r.p.y;
            t->predicted_point.z = r.p.z;
            t->predicted_point.w = r.p.w;
        } else {
            float sx = p->x + v.x;
            float sz = p->z + v.z;
            float sy = p->y + v.y;
            t->predicted_point.x = sx;
            t->predicted_point.y = sy;
            t->predicted_point.z = sz;
            /* w is only set further down: the original stores f31 here (80148d34) */
            t->predicted_point.w = w;
        }
    }
    {
        float lim = 319.95f;
        if (t->predicted_point.x < -lim) t->predicted_point.x = -lim;
        else if (t->predicted_point.x > lim) t->predicted_point.x = lim;
        if (t->predicted_point.z < -lim) t->predicted_point.z = -lim;
        else if (t->predicted_point.z > lim) t->predicted_point.z = lim;
    }
    Grid_GetHeight(sda_m7538, &t->predicted_point, &h);
    w = t->state->focus->target_offset.y;
    if (h + w > t->predicted_point.y) t->predicted_point.y = h + w;
    v2.x = 0.0f;
    v2.y = -w;
    v2.z = 0.0f;
    {
        unsigned jx = (int)(320.0f + t->predicted_point.x);
        unsigned jz = (int)(320.0f + t->predicted_point.z);
        if (HullSet_SweepVertical(&((CL (*)[40])sda_m7538)[jx >> 4][jz >> 4], &t->predicted_point, &v2, &r, 3, 0.0f)) {
            t->predicted_point.y = r.p.y + w;
        }
    }
    t->predicted_time = dt;
}

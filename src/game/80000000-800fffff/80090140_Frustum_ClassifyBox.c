/* 80090140 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Frustum_ClassifyBox */
#include "match/ctx.h"
#include "match/ctx.h"
typedef union {
    u8 u8;
    u16 u16;
    u32 u32;
    float f32;
} WGPipe;
#define GXWGFifo (*(volatile WGPipe *)0xCC008000)
typedef float Mtx[3][4];
typedef struct { f32 x, y, z; } V3;
typedef struct { char p[0x20]; V3 n[6]; f32 d[6]; } O;
static inline f32 Dot(const V3 *a, const V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
extern u8 sda_m731a;
extern Mtx D_803848a8;
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void PSMTXConcat(void *, void *, Mtx);
extern void GXLoadPosMtxImm(Mtx, int);
extern void GXBegin(int, int, int);
extern double __fabs(double);
static inline void vtx(f32 x, f32 y, f32 z) {
    GXWGFifo.f32 = x;
    GXWGFifo.f32 = y;
    GXWGFifo.f32 = z;
    GXWGFifo.u8 = 0xff;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
}
int Frustum_ClassifyBox(O *o, V3 *c, const V3 *e) {
    int res;
    f32 r, d;
    if (sda_m731a) {
        f32 y0, y1, x0, z1, z0, x1;
        GXClearVtxDesc();
        GXSetVtxDesc(9, 1);
        GXSetVtxAttrFmt(0, 9, 1, 4, 0);
        GXSetVtxDesc(0xb, 1);
        GXSetVtxAttrFmt(0, 0xb, 0, 1, 0);
        {
            f32 id[3][4] = { { 1.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 1.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 1.0f, 0.0f } };
            Mtx mx;
            PSMTXConcat(D_803848a8, id, mx);
            GXLoadPosMtxImm(mx, 0);
        }
        GXBegin(0xa8, 0, 0x18);
        y1 = c->y + e->y;
        x0 = c->x - e->x;
        x1 = c->x + e->x;
        y0 = c->y - e->y;
        z0 = c->z - e->z;
        z1 = c->z + e->z;
        vtx(x0, y0, z0); vtx(x1, y0, z0);
        vtx(x1, y0, z0); vtx(x1, y0, z1);
        vtx(x1, y0, z1); vtx(x0, y0, z1);
        vtx(x0, y0, z1); vtx(x0, y0, z0);
        vtx(x0, y1, z0); vtx(x1, y1, z0);
        vtx(x1, y1, z0); vtx(x1, y1, z1);
        vtx(x1, y1, z1); vtx(x0, y1, z1);
        vtx(x0, y1, z1); vtx(x0, y1, z0);
        vtx(x0, y0, z0); vtx(x0, y1, z0);
        vtx(x1, y0, z0); vtx(x1, y1, z0);
        vtx(x0, y0, z1); vtx(x0, y1, z1);
        vtx(x1, y0, z1); vtx(x1, y1, z1);
    }
    res = 4;
    { double ay = __fabs(e->y * o->n[0].y); double ax = __fabs(e->x * o->n[0].x); double az = __fabs(e->z * o->n[0].z); r = (f32)az + ((f32)ax + (f32)ay); }
    d = Dot(c, &o->n[0]) - o->d[0];
    if (d - r > 0.0f) return 0;
    if (d + r > 0.0f) res = 3;
    { double ay = __fabs(e->y * o->n[1].y); double ax = __fabs(e->x * o->n[1].x); double az = __fabs(e->z * o->n[1].z); r = (f32)az + ((f32)ax + (f32)ay); }
    d = Dot(c, &o->n[1]) - o->d[1];
    if (d - r > 0.0f) return 0;
    if (d + r > 0.0f) res = 3;
    { double ay = __fabs(e->y * o->n[2].y); double ax = __fabs(e->x * o->n[2].x); double az = __fabs(e->z * o->n[2].z); r = (f32)az + ((f32)ax + (f32)ay); }
    d = Dot(c, &o->n[2]) - o->d[2];
    if (d - r > 0.0f) return 0;
    if (d + r > 0.0f) res = 3;
    { double ay = __fabs(e->y * o->n[3].y); double ax = __fabs(e->x * o->n[3].x); double az = __fabs(e->z * o->n[3].z); r = (f32)az + ((f32)ax + (f32)ay); }
    d = Dot(c, &o->n[3]) - o->d[3];
    if (d - r > 0.0f) return 0;
    if (d + r > 0.0f) res = 3;
    { double ay = __fabs(e->y * o->n[4].y); double ax = __fabs(e->x * o->n[4].x); double az = __fabs(e->z * o->n[4].z); r = (f32)az + ((f32)ax + (f32)ay); }
    d = Dot(c, &o->n[4]) - o->d[4];
    if (d - r > 0.0f) return 0;
    if (d + r > 0.0f) res = 1;
    { double ay = __fabs(e->y * o->n[5].y); double ax = __fabs(e->x * o->n[5].x); double az = __fabs(e->z * o->n[5].z); r = (f32)az + ((f32)ax + (f32)ay); }
    d = Dot(c, &o->n[5]) - o->d[5];
    if (d - r > 0.0f) return 0;
    if (d + r > 0.0f) res = 2;
    return res;
}

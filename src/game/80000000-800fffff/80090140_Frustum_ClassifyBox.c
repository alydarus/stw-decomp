/* 80090140 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Frustum_ClassifyBox; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Is a box in the view of the camera? Compares it with the six planes of the frustum (8008f2e0, normals outwards). centre and halfSize describe the box. */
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
typedef struct { char p[0x20]; V3 normals[6]; f32 planeDots[6]; } Frustum;
static inline f32 Dot(const V3 *a, const V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
u8 sda_m731a;      /* debug: draw the edges of every box that is tested */
extern Mtx D_803848a8;
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void PSMTXConcat(void *, void *, Mtx);
extern void GXLoadPosMtxImm(Mtx, int);
extern void GXBegin(int, int, int);
extern double __fabs(double);
/* one end of a line, red */
static inline void vtx(f32 x, f32 y, f32 z) {
    GXWGFifo.f32 = x;
    GXWGFifo.f32 = y;
    GXWGFifo.f32 = z;
    GXWGFifo.u8 = 0xff;
    GXWGFifo.u8 = 0;
    GXWGFifo.u8 = 0;
}
/* the result; when a box crosses several planes the last one decides */
enum { OUTSIDE = 0, CROSSES_NEAR = 1, CROSSES_FAR = 2, CROSSES_SIDE = 3, INSIDE = 4 };
/* GXAttr and GXPrimitive of the SDK */
enum { GX_VA_POS = 9, GX_VA_CLR0 = 11, GX_DIRECT = 1, GX_LINES = 0xa8 };
/* how far the box reaches towards plane N, then on which side of the plane it is: quite outside ends the test */
#define TEST_PLANE(N, CROSSES) \
    { double ay = __fabs(halfSize->y * frustum->normals[N].y); double ax = __fabs(halfSize->x * frustum->normals[N].x); double az = __fabs(halfSize->z * frustum->normals[N].z); reach = (f32)az + ((f32)ax + (f32)ay); } \
    distance = Dot(centre, &frustum->normals[N]) - frustum->planeDots[N]; \
    if (distance - reach > 0.0f) return OUTSIDE; \
    if (distance + reach > 0.0f) result = CROSSES;
int Frustum_ClassifyBox(Frustum *frustum, V3 *centre, const V3 *halfSize) {
    int result;
    f32 reach, distance;
    if (sda_m731a) {
        f32 bottom, top, left, front, back, right;
        GXClearVtxDesc();
        GXSetVtxDesc(GX_VA_POS, GX_DIRECT);
        GXSetVtxAttrFmt(0, GX_VA_POS, 1, 4, 0);
        GXSetVtxDesc(GX_VA_CLR0, GX_DIRECT);
        GXSetVtxAttrFmt(0, GX_VA_CLR0, 0, 1, 0);
        {
            f32 identity[3][4] = { { 1.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 1.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 1.0f, 0.0f } };
            Mtx toCamera;
            PSMTXConcat(D_803848a8, identity, toCamera);
            GXLoadPosMtxImm(toCamera, 0);
        }
        GXBegin(GX_LINES, 0, 24);
        top = centre->y + halfSize->y;
        left = centre->x - halfSize->x;
        right = centre->x + halfSize->x;
        bottom = centre->y - halfSize->y;
        back = centre->z - halfSize->z;
        front = centre->z + halfSize->z;
        vtx(left, bottom, back); vtx(right, bottom, back);
        vtx(right, bottom, back); vtx(right, bottom, front);
        vtx(right, bottom, front); vtx(left, bottom, front);
        vtx(left, bottom, front); vtx(left, bottom, back);
        vtx(left, top, back); vtx(right, top, back);
        vtx(right, top, back); vtx(right, top, front);
        vtx(right, top, front); vtx(left, top, front);
        vtx(left, top, front); vtx(left, top, back);
        vtx(left, bottom, back); vtx(left, top, back);
        vtx(right, bottom, back); vtx(right, top, back);
        vtx(left, bottom, front); vtx(left, top, front);
        vtx(right, bottom, front); vtx(right, top, front);
    }
    result = INSIDE;
    TEST_PLANE(0, CROSSES_SIDE)      /* left */
    TEST_PLANE(1, CROSSES_SIDE)      /* right */
    TEST_PLANE(2, CROSSES_SIDE)      /* top */
    TEST_PLANE(3, CROSSES_SIDE)      /* bottom */
    TEST_PLANE(4, CROSSES_NEAR)
    TEST_PLANE(5, CROSSES_FAR)
    return result;
}

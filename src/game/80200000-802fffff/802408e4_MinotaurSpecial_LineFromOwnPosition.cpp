/* MinotaurSpecial_LineFromOwnPosition @ 802408e4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
   AI-generated. Picks the face of a box to place a pair of points on: by the side flags and the mask it
   either fixes x from the box corners box[0]/box[4] (on_x_face) or z from box[2]/box[6] (on_z_face), copies y, and clamps the
   other axis to the bounds D_80448254 .. D_80448264, giving both points the clamped value.
   The corners are `const f32 *`: both corner loads are issued before the two stores, as in the DOL;
   8023fd10..1c passes three stack points 16 bytes apart. 80240498..a8 writes all four words of the probe, while this function reads xyz and leaves w untouched. */
#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;

typedef struct Point { f32 x, y, z, w; } Point;

extern "C" Point D_80448254;   /* lower bound */
extern "C" Point D_80448264;   /* upper bound */

/* side flags: bits 2-3 = an x face, bits 0-1 = a z face */
#define SIDE_X 0xc
#define SIDE_Z 0x3

/* both points on an x face of the box; z follows the probe, clamped */
static inline void on_x_face(Point *p0, Point *p1, Point *probe, u8 side, const f32 *box)
{
    f32 h = probe->y;
    p0->y = h;
    p1->y = h;
    if (side & 4) {
        p0->x = box[0];
        p1->x = box[4];
    } else {
        p0->x = box[4];
        p1->x = box[0];
    }
    p0->z = probe->z;
    if (p0->z < D_80448254.z)
        p0->z = D_80448254.z;
    if (p0->z > D_80448264.z)
        p0->z = D_80448264.z;
    p1->z = p0->z;
}

/* both points on a z face of the box; x follows the probe, clamped */
static inline void on_z_face(Point *p0, Point *p1, Point *probe, u8 side, const f32 *box)
{
    f32 h = probe->y;
    p0->y = h;
    p1->y = h;
    if (side & 1) {
        p0->z = box[2];
        p1->z = box[6];
    } else {
        p0->z = box[6];
        p1->z = box[2];
    }
    p0->x = probe->x;
    if (p0->x < D_80448254.x)
        p0->x = D_80448254.x;
    if (p0->x > D_80448264.x)
        p0->x = D_80448264.x;
    p1->x = p0->x;
}

extern "C" void MinotaurSpecial_LineFromOwnPosition(void *self, Point *p0, Point *p1, Point *probe, u8 mask, u8 side, const f32 *box)
{
    int on_x, on_z;

    if ((on_x = side & SIDE_X) && (mask & SIDE_X))
        on_x_face(p0, p1, probe, side, box);
    else if ((on_z = side & SIDE_Z) && (mask & SIDE_Z))
        on_z_face(p0, p1, probe, side, box);
    else if (on_x && (mask & 0x13))
        on_x_face(p0, p1, probe, side, box);
    else if (on_z && (mask & 0x1c))
        on_z_face(p0, p1, probe, side, box);
    else if (side & 0x1c)
        on_x_face(p0, p1, probe, side, box);
    else
        on_z_face(p0, p1, probe, side, box);
}

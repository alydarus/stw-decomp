/* 800461a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SnapToGround */
/* Field names: ground_y, surface_type (80042258: ground under the feet, its normal and surface, roof above);
   cell_link (80044474, 80049390: cell of the 40 x 40 grid). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef short s16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { float x, y, z, w; } V4;
typedef struct { float x, y, z; } V3;
typedef struct { char p[4]; float x40; char p44[8]; V4 *x4c; char p50[4]; s16 x54; s16 x56; int x58; } Hit;
typedef struct { char p[0x1c8]; V4 v1c8; char p1d8[0x220 - 0x1d8]; s16 x220; s16 x222; float ground_y; char p228[0x234 - 0x228]; struct F8 f234; struct F8 f235; char p236[0x244 - 0x236]; int surface_type; char p248[0x610 - 0x248]; char cell_link[4]; } E;
extern void *sda_m7538;
extern void *Grid_GetHeightAndNormal(void *, V4 *, V4 *, float *);
extern u8 HullSet_SweepVertical(void *, V4 *, V4 *, Hit *, int, float);
extern void CellLink_MoveTo(void *, void *);
void Character_SnapToGround(E *e, V4 *p, u8 f) {
    float y;
    V4 nrm;
    V4 a;
    V4 d;
    Hit hit;
    V4 *n = &nrm;
    void *g = Grid_GetHeightAndNormal(sda_m7538, p, n, &y);
    u8 r;
    a.x = p->x;
    a.y = p->y;
    a.z = p->z;
    a.w = p->w;
    a.y += 0.5f;
    d.x = 0.0f;
    d.y = y - a.y;
    d.z = 0.0f;
    r = HullSet_SweepVertical(g, &a, &d, &hit, 3, 0.0f);
    if (r) {
        y = hit.x40;
        n = hit.x4c;
    }
    e->f235.a3 = 0;
    if (r) {
        e->ground_y = hit.x40;
        e->v1c8.x = n->x;
        e->v1c8.y = n->y;
        e->v1c8.z = n->z;
        e->v1c8.w = n->w;
        e->x220 = hit.x54;
        e->x222 = hit.x56;
        e->f234.a2 = 0;
        e->surface_type = hit.x58;
    } else {
        e->ground_y = y;
        e->v1c8.x = n->x;
        e->v1c8.y = n->y;
        e->v1c8.z = n->z;
        e->v1c8.w = n->w;
        e->x220 = -1;
        e->x222 = -1;
        e->f234.a2 = 1;
        e->surface_type = 3;
    }
    if (f) p->y = e->ground_y;
    CellLink_MoveTo(e->cell_link, g);
}

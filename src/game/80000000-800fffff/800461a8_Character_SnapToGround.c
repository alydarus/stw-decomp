/* 800461a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SnapToGround */
/* Field names: ground_y, surface_type (80042258: ground under the feet, its normal and surface, roof above);
   cell_link (80044474, 80049390: cell of the 40 x 40 grid). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef short s16;
typedef struct { char p[4]; float x40; char p44[8]; V4 *x4c; char p50[4]; s16 x54; s16 x56; int x58; } Hit;
extern void *sda_m7538;
extern void *Grid_GetHeightAndNormal(void *, V4 *, V4 *, float *);
extern u8 HullSet_SweepVertical(void *, V4 *, V4 *, Hit *, int, float);
extern void CellLink_MoveTo(void *, void *);
void Character_SnapToGround(Character *e, V4 *p, u8 f) {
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
    e->flags235.b3 = 0;
    if (r) {
        e->ground_y = hit.x40;
        e->ground_normal.x = n->x;
        e->ground_normal.y = n->y;
        e->ground_normal.z = n->z;
        e->ground_normal.w = n->w;
        e->platform = hit.x54;
        e->area = hit.x56;
        e->flags234.b2 = 0;
        e->ground_surface = hit.x58;
    } else {
        e->ground_y = y;
        e->ground_normal.x = n->x;
        e->ground_normal.y = n->y;
        e->ground_normal.z = n->z;
        e->ground_normal.w = n->w;
        e->platform = -1;
        e->area = -1;
        e->flags234.b2 = 1;
        e->ground_surface = 3;
    }
    if (f) p->y = e->ground_y;
    CellLink_MoveTo(&e->link, g);
}

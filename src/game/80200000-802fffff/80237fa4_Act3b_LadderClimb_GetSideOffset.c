/* Act3b_LadderClimb_GetSideOffset @ 80237fa4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
/* ORIGINAL READS UNSET VALUE: f3 at 80237fe0: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
/* field names are address names; vb8..vc4 is a plane (normal and distance) */
struct Plane { f32 x, y, z, d; };
struct Src { char pad0[0xb8]; struct Plane plane; };
struct Obj { ActivityData base; struct Src *src; char pad14[0x2c]; int v40; };

void Act3b_LadderClimb_GetSideOffset(struct Obj *obj, struct Plane *out)
{
    float d;    /* ORIGINAL READS UNSET VALUE: never written, no caller sets the register the DOL stores here */
    int side = obj->base.owner->ladder_state;
    if (side == -1) {
        struct Src *src = obj->src;
        f32 x = src->plane.x;
        f32 y = src->plane.y;
        f32 z = src->plane.z;
        x = -x; y = -y; z = -z;
        out->x = x;
        out->y = y;
        out->z = z;
        out->d = d;
        obj->v40 = -1;
    } else if (side == 1) {
        struct Src *src = obj->src;
        out->x = src->plane.x;
        out->y = src->plane.y;
        out->z = src->plane.z;
        out->d = src->plane.d;
        obj->v40 = 1;
    } else if (obj->v40 != 0) {
        obj->v40 = 0;
    }
}

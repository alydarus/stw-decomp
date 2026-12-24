/* Act3b_LadderClimb_SetGetOffRatio @ 80238c34  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (no volatile re-read). Updates a probe's
   height ratio for rig node idx: scale = body scale * node height. When grounded, the node position is
   rotated by the body yaw (cos/sin), moved to the body position and lifted by 6 + base, snapped against
   the ground grid at r13-0x7538 by Grid_DropPointToFloor, and the probe height (+0x24) becomes the snapped y;
   otherwise the reference level (+0x58 of +0x10) is used. ratio (+0x20) = (height - base) / scale.
   - The node height is read twice (80238ca0 for the scale, 80238cbc in the copy): the copy reads the
     node through a const pointer parameter of the inline.
   - The height is stored and read back before the subtraction (80238d40/80238d44), so the inline
     returns o->height - base.
   - .sdata2 (checked by hand): 6.0f at r2-0x3818.
   At body+0x188 the skeleton has 0x184 animation pointers starting at +0xc (8003b870..8a4). */
#include "include/shared/character.h"
#include "match/anim_clip.h"
typedef unsigned char u8;
typedef struct Skeleton { char p0[0xc]; AnimClip *anim_data[0x184]; } Skeleton;
typedef struct { char p0[0x58]; float level; } Ref;
typedef struct {
    ActivityData base;
    Ref *ref;
    char p14[0x20 - 0x14];
    float ratio;
    float height;
} Act3b_LadderClimb;
extern void *sda_m7538;
extern double cos(double);
extern double sin(double);
extern void Grid_DropPointToFloor(void *grid, V3 *at);

static inline float ground_offset(Act3b_LadderClimb *o, Character *b, const AnimClip *n, float base)
{
    float pz, px, cs, yaw, x, sn;
    V3 at;
    px = b->pos.x;
    pz = b->pos.z;
    x = n->travel.x;
    at.x = x;
    at.y = n->travel.y;
    at.z = n->travel.z;
    yaw = b->yaw;
    cs = (float)cos(yaw);
    sn = (float)sin(yaw);
    at.x = at.x * cs + at.z * sn;
    at.z = x * -sn + at.z * cs;
    at.x += px;
    at.y += 6.0f + base;
    at.z += pz;
    Grid_DropPointToFloor(sda_m7538, &at);
    o->height = at.y;
    return o->height - base;
}

void Act3b_LadderClimb_SetGetOffRatio(Act3b_LadderClimb *o, u8 grounded, int idx, float base)
{
    float d;
    Character *b = o->base.owner;
    AnimClip *n = b->anim.skeleton->anim_data[idx];
    float scale = b->anim.scale * n->travel.y;
    if (grounded) {
        d = ground_offset(o, b, n, base);
    } else {
        d = o->ref->level - base;
    }
    o->ratio = d / scale;
}

/* 80048a60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_IsInHalfCircle */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef float f32;
struct Skeleton {
    char p0[0x658];
    f32 radius;
};
/* does the character stand inside the circle (on the ground) and on the side the direction points to? */
extern "C" bool Character_IsInHalfCircle(Character *c, const V4 *centre, const V4 *dir, f32 radius) {
    f32 dz = c->pos.z - centre->z;
    f32 dx = c->pos.x - centre->x;
    f32 reach = radius + c->anim.skeleton->radius;
    if (dx * dx + dz * dz < reach * reach && dx * dir->x + dz * dir->z > 0.0f) return true;
    return false;
}

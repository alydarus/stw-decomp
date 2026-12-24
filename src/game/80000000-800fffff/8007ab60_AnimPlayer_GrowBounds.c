/* AnimPlayer_GrowBounds @ 8007ab60  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007ab60; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Widens the bounds of the animation player so that they hold the position (last column) of each bone matrix. Called by
 * AnimPlayer_BuildBones (8007a2e8), which first sets min to 1000 and max to -1000 on each axis. */
#include "match/ctx.h"
#include "include/shared/anim_player.h"
typedef struct Skeleton { void *bones; int count; } Skeleton;
typedef struct { char p[0xc]; float x; char q[0xc]; float y; char r[0xc]; float z; char s[0x10]; } Mtx;
void AnimPlayer_GrowBounds(AnimPlayer *player, Mtx *bones) {
    s8 i;
    for (i = 0; i < player->skeleton->count; i++) {
        Mtx *bone = &bones[i];
        float x = bone->x, y = bone->y, z = bone->z;
        if (x < player->bounds_lo.x) player->bounds_lo.x = x;
        if (y < player->bounds_lo.y) player->bounds_lo.y = y;
        if (z < player->bounds_lo.z) player->bounds_lo.z = z;
        if (x > player->bounds_hi.x) player->bounds_hi.x = x;
        if (y > player->bounds_hi.y) player->bounds_hi.y = y;
        if (z > player->bounds_hi.z) player->bounds_hi.z = z;
    }
}

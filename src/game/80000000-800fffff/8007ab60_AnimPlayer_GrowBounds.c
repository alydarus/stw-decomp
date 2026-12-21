/* AnimPlayer_GrowBounds @ 8007ab60  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007ab60; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Widens the bounds of the animation player so that they hold the position (last column) of each bone matrix. Called by
 * AnimPlayer_BuildBones (8007a2e8), which first sets min to 1000 and max to -1000 on each axis. */
#include "match/ctx.h"
typedef struct { float x, y, z; } V3;
typedef struct { void *bones; int count; } Anim;
typedef struct { char p[0x80]; V3 min; char p8c[4]; V3 max; char p9c[0xa8 - 0x9c]; Anim *anim; } AnimPlayer;
typedef struct { char p[0xc]; float x; char q[0xc]; float y; char r[0xc]; float z; char s[0x10]; } Mtx;
void AnimPlayer_GrowBounds(AnimPlayer *player, Mtx *bones) {
    s8 i;
    for (i = 0; i < player->anim->count; i++) {
        Mtx *bone = &bones[i];
        float x = bone->x, y = bone->y, z = bone->z;
        if (x < player->min.x) player->min.x = x;
        if (y < player->min.y) player->min.y = y;
        if (z < player->min.z) player->min.z = z;
        if (x > player->max.x) player->max.x = x;
        if (y > player->max.y) player->max.y = y;
        if (z > player->max.z) player->max.z = z;
    }
}

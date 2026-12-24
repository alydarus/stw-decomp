/* GassedEffect_Start @ 80249cc4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct S80249cc4a {
    f32 x0;
    f32 x4;
    f32 x8;
    f32 xc;
    s8 stopped;
    char p11[0x7];
    s32 bone;
    s32 puffs;
    char p20[0x8];
    void *character;
} S80249cc4a;
void GassedEffect_Start(S80249cc4a *arg0, char *arg1) {
    Character *temp_r4;

    arg0->stopped = 0;
    arg0->bone = 0;
    arg0->character = arg1;
    arg0->puffs = 0;
    temp_r4 = arg0->character;
    arg0->x0 = (f32) temp_r4->pos.x;
    arg0->x4 = (f32) temp_r4->pos.y;
    arg0->x8 = (f32) temp_r4->pos.z;
    arg0->xc = (f32) temp_r4->pos.w;
}

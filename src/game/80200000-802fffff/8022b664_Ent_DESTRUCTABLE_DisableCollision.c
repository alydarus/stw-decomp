/* Ent_DESTRUCTABLE_DisableCollision @ 8022b664  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8022b664 {
    char p0[0x70];
    s32 x70;
    s32 x74;
} S8022b664;
extern char sda13_m70d8;

M2C_UNK CollisionGroups_DisableRange(void *, s32, s32);

void Ent_DESTRUCTABLE_DisableCollision(S8022b664 *arg0) {
    CollisionGroups_DisableRange((&sda13_m70d8), arg0->x70, arg0->x74);
}

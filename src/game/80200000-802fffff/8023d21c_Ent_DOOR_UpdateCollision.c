/* Ent_DOOR_UpdateCollision @ 8023d21c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8023d21c {
    char p0[0x54];
    s32 group;
    char p58[0x48];
    u8 open;
} S8023d21c;
extern char sda13_m70d8;

M2C_UNK CollisionGroups_Disable(void *, s32);
M2C_UNK CollisionGroups_Enable(void *, s32);

void Ent_DOOR_UpdateCollision(S8023d21c *arg0) {
    if ((u8) arg0->open != 0) {
        CollisionGroups_Disable((&sda13_m70d8), arg0->group);
        return;
    }
    CollisionGroups_Enable((&sda13_m70d8), arg0->group);
}

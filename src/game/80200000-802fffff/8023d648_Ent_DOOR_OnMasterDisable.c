/* Ent_DOOR_OnMasterDisable @ 8023d648  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8023d648 {
    char p0[0x54];
    s32 group;
} S8023d648;
extern char sda13_m70d8;

M2C_UNK CollisionGroups_Disable(void *, s32);

void OnMasterDisable__8Ent_DOORFv(S8023d648 *arg0) {
    CollisionGroups_Disable((&sda13_m70d8), arg0->group);
}

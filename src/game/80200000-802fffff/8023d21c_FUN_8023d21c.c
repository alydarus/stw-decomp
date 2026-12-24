/* FUN_8023d21c @ 8023d21c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8023d21c {
    char p0[0x54];
    s32 x54;
    char p58[0x48];
    u8 xa0;
} S8023d21c;
extern char sda13_m70d8;

M2C_UNK CollisionGroups_Disable(s32, s32);
M2C_UNK CollisionGroups_Enable(s32, s32);

void fn_8023d21c(S8023d21c *arg0) {
    if ((u8) arg0->xa0 != 0) {
        CollisionGroups_Disable(((s32)&sda13_m70d8), arg0->x54);
        return;
    }
    CollisionGroups_Enable(((s32)&sda13_m70d8), arg0->x54);
}

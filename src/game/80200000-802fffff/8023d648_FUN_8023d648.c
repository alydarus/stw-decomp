/* FUN_8023d648 @ 8023d648  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8023d648 {
    char p0[0x54];
    s32 x54;
} S8023d648;
extern char sda13_m70d8;

M2C_UNK CollisionGroups_Disable(s32, s32);

void fn_8023d648(S8023d648 *arg0) {
    CollisionGroups_Disable(((s32)&sda13_m70d8), arg0->x54);
}

/* FUN_801697fc @ 801697fc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct Leash {
    s32 dir;
    f32 step, left, turned, angle;
    u8 done, move_started;
    u8 x16[0x2c - 0x16];
    s8 started;
} Leash;
void fn_801697fc(Leash *l) {
    l->started = 1;
}

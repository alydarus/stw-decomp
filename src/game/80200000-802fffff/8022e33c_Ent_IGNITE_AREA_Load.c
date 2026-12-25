/* Ent_IGNITE_AREA_Load @ 8022e33c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8022e33c {
    char p0[0x34];
    u8 disabled;    /* read from the level data; when set the entity is disabled (Entity_set_enabled 80066724) */
} S8022e33c;
s32 Entity_set_enabled(void *, s32);
u8 *Load__15Ent_IGNITE_AREAFPUc(S8022e33c *arg0, u8 *arg1) {
    arg0->disabled = (u8) (*arg1 != 0);
    if ((u8) arg0->disabled != 0) {
        Entity_set_enabled(arg0, 0);
    }
    return arg1 + 1;
}

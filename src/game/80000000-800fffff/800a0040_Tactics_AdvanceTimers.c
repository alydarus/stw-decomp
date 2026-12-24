/* Tactics_AdvanceTimers @ 800a0040  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Health (health_generated.h); called for the character each frame of a roll (8001254c). */
#include "match/ctx.h"

typedef struct Owner { char p0[0xc4]; int char_type; } Owner;
typedef struct Health {
    void *stats;
    Owner *owner;
    s16 x8;
    s16 hp;
    char pc[0x20 - 0xc];
    f32 x20, x24;
    char p28[0x35 - 0x28];
    u8 x35, x36;
} Health;
typedef struct Clock { f32 now, step; u8 x8; f32 xc; } Clock;    /* as in 80055858 and 80055d18 */
extern Clock D_80360434;

void Tactics_AdvanceTimers(Health *health) {
    health->x20 -= D_80360434.step;
    health->x24 -= D_80360434.step;
}

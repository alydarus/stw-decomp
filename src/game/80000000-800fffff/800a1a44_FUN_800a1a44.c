/* FUN_800a1a44 @ 800a1a44  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Health (health_generated.h), passed as character +0x310 by 801265e4 and 801271a0. */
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

int fn_800a1a44(Health *health) {
    int result = 0;
    if (health->x36 >= 3 || (health->x36 >= 2 && health->x35 >= 5)) {
        result = 1;
    }
    return result;
}

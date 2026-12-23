/* health_set_max @ 800a22cc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Names from health_generated.h and battlestats_generated.h (MAX_HEALTH). */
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
/* tuning record of one character type; laid out like BattleStats */
typedef struct TypeStats {
    char p0[0x28];
    f32 locomotion_speed;
    char p2c[0x52 - 0x2c];
    s16 max_health;
    char p54[0x84 - 0x54];
} TypeStats;
typedef struct Tuning { TypeStats types[0x55]; } Tuning;
extern Tuning D_803C2E54;
static inline TypeStats *StatsOf(int type) { return &D_803C2E54.types[type]; }

void fn_800a22cc(Health *health, s16 max) {
    health->hp = max;
    (*StatsOf(health->owner->char_type)).max_health = max;
}

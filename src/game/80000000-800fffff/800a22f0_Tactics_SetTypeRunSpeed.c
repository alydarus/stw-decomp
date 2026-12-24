/* Tactics_SetTypeRunSpeed @ 800a22f0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Names from health_generated.h and battlestats_generated.h (LOCOMOTION_SPEED). */
#include "match/ctx.h"
#include "include/shared/character.h"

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

void Tactics_SetTypeRunSpeed(Health *health, f32 speed) {
    (*StatsOf(health->owner->char_type)).locomotion_speed = speed;
}

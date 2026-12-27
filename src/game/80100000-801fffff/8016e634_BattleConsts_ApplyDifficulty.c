/* 8016e634 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BattleConsts_ApplyDifficulty */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct G { char p[0x28]; u8 x28; };
extern struct G D_803a7b14;
struct O {
    char p[0x2cdd];
    u8 health_value[3];    /* PICKUP_VALUE of the three sizes of health */
    char p2ce0[0x2d1c - 0x2ce0];
    u16 max_health_for_pickups;
    char p2d1e[2];
    u32 standard_pickup_drop_duration;
    char p2d24[4];
    float damage_to_player, damage_from_player, unread_2d30;    /* 8004dedc */
};
static inline u16 mul16(u16 v, float k) { return v * k; }
static inline u32 mul32(u32 v, float k) { return v * k; }
void BattleConsts_ApplyDifficulty(struct O *o) {
    u8 m = D_803a7b14.x28;
    if (m == 0) {
        o->max_health_for_pickups = mul16(o->max_health_for_pickups, 1.333f);
        o->health_value[0] = o->health_value[0] * 2;
        o->health_value[1] = o->health_value[1] * 2;
        o->health_value[2] = o->health_value[2] * 2;
        o->damage_from_player = 2.0f;
        o->damage_to_player = 0.2f;
        o->unread_2d30 = 3.0f;
    } else if (m == 1) {
        o->max_health_for_pickups = mul16(o->max_health_for_pickups, 1.333f);
        o->health_value[0] = o->health_value[0] * 3 >> 1;
        o->health_value[1] = o->health_value[1] * 3 >> 1;
        o->health_value[2] = o->health_value[2] * 3 >> 1;
        o->damage_from_player = 1.5f;
        o->damage_to_player = 0.5f;
        o->unread_2d30 = 3.0f;
    } else if (m == 2) {
        o->damage_from_player = 1.0f;
        o->damage_to_player = 1.0f;
        o->unread_2d30 = 3.0f;
    } else if (m == 3) {
        o->max_health_for_pickups = mul16(o->max_health_for_pickups, 0.75f);
        o->damage_from_player = 1.0f;
        o->damage_to_player = 1.15f;
        o->unread_2d30 = 3.0f;
        o->health_value[0] = o->health_value[0] * 3 >> 2;
        o->health_value[1] = o->health_value[1] * 3 >> 2;
        o->health_value[2] = o->health_value[2] * 3 >> 2;
    } else if (m == 4) {
        o->max_health_for_pickups = 0;
        o->standard_pickup_drop_duration = mul32(o->standard_pickup_drop_duration, 0.75f);
        o->damage_from_player = 0.9f;
        o->damage_to_player = 1.33f;
        o->unread_2d30 = 3.0f;
        o->health_value[0] = o->health_value[0] >> 1;
        o->health_value[1] = o->health_value[1] >> 1;
        o->health_value[2] = o->health_value[2] >> 1;
    }
}

/* SejanusSpecialModule_act @ 8024b3bc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra) */
/* AI-generated. Clean, named rewrite of the machine-tuned (mutation-minimised) catalogued source: literals
   instead of extern sda2 constants, no u8 casts (the difficulty index is a u8 local), named structs.
   AI flee/attack decision: flee when fallen below the start height or when the hit damage beats a
   level-tuned threshold; otherwise attack when armed, ready and in range.
   Evidence (grey): li 1 before the activity bit tests = ready() reads the byte through a local pointer. */
/* 80136670 dereferences state+0x24; 8005ad74 returns a halfword from the damage table. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct PlayerProgress {
    char p0[0x60];
    f32 scale[6][3];
    char pa8[0xb0 - 0xa8];
    u32 difficulty[6];
} PlayerProgress;
typedef struct Body { char p0[0x24c]; Bits8 activity; } Body;
typedef struct Brain { char p0[0xfc]; Body *body; } Brain;
typedef struct Ai {
    char p0[0x28];
    Brain *brain;
    Character *owner;
    char p30[4];
    struct State *state;
    char p38[4];
    Character *weapon;
    char p40[0x54 - 0x40];
    f32 delay;
    char p58[4];
    f32 base_y;
    char p60[0x68 - 0x60];
    u16 damage;
    char p6a[0x70 - 0x6a];
    Bits8 f70;
    char p71[0x78 - 0x71];
    s8 can_flee;
    char p79[0x80 - 0x79];
    f32 dist;
    char p84[0x90 - 0x84];
    f32 time;
    f32 min_time;
    char p98[4];
    f32 min_dist;
} Ai;

extern Character *sda_m7708;
u16 battle_damage_table_damage(int a, int b);
void SejanusSpecialModule_teleport(Ai *ai);
void SejanusSpecialModule_fire(Ai *ai);
void stop_moving__14SteeringHelperFv(struct State *state);

static inline u8 ready(Ai *ai)
{
    Bits8 *act = &ai->brain->body->activity;
    u8 r = 1;
    if (!act->b2) {
        if (!act->b1) r = 0;
    }
    return r;
}

static inline u8 armed(Character *w)
{
    u8 r = 0;
    if (w->health.flags42.b1 && w->health.flags42.b2) r = 1;
    return r;
}

void SejanusSpecialModule_act(Ai *ai)
{
    if (!ai->weapon) return;
    if (!ai->f70.b3) {
        u8 flee;
        if (!ai->can_flee) {
            flee = 0;
        } else if (ai->owner->pos.y < ai->base_y - 4.0f) {
            ai->f70.b5 = flee = 1;
        } else {
            int hp = ai->owner->health.hp;
            int level = sda_m7708->weapon_kind;
            PlayerProgress *tb = sda_m7708->progress;
            u8 diff;
            f32 scale;
            if (level >= 6) level = 0;
            diff = tb->difficulty[level];
            if (diff >= 3) diff = 0;
            scale = tb->scale[level][diff];
            if ((f32)ai->damage > scale * (f32)battle_damage_table_damage(0x50, 0x31) * 2.5f + (f32)hp) flee = 1;
            else flee = ai->f70.b4;
        }
        ai->f70.b4 = flee;
        if (ai->f70.b5) SejanusSpecialModule_teleport(ai);
        else if (ready(ai) && ai->f70.b4 && ai->dist > ai->min_dist && ai->time >= ai->min_time) SejanusSpecialModule_teleport(ai);
    } else if (ai->owner->activity.data.id != 0xc1 || ready(ai)) {
        ai->f70.b3 = 0;
        ai->base_y = ai->owner->ground_y;
    }
    if (!ai->f70.b3 && armed(ai->weapon) && ai->f70.b1 && ready(ai)) {
        if (ai->delay <= 0.0f && ai->time >= ai->min_time && (ai->dist > ai->min_dist || !(ai->dist > 0.0f)))
            SejanusSpecialModule_fire(ai);
        else
            stop_moving__14SteeringHelperFv(ai->state);
    } else {
        stop_moving__14SteeringHelperFv(ai->state);
    }
}

/* FUN_8024b3bc @ 8024b3bc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra) */
/* AI-generated. Clean, named rewrite of the machine-tuned (mutation-minimised) catalogued source: literals
   instead of extern sda2 constants, no u8 casts (the difficulty index is a u8 local), named structs.
   AI flee/attack decision: flee when fallen below the start height or when the hit damage beats a
   level-tuned threshold; otherwise attack when armed, ready and in range.
   Evidence (grey): li 1 before the activity bit tests = ready() reads the byte through a local pointer. */
/* 80136670 dereferences state+0x24; 8005ad74 returns a halfword from the damage table. */
#include "match/ctx.h"

typedef struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } B8;
typedef struct Tuning {
    char p0[0x60];
    f32 scale[6][3];
    char pa8[0xb0 - 0xa8];
    u32 difficulty[6];
} Tuning;
typedef struct Game {
    char p0[0xbc];
    Tuning *tuning;
    char pc0[0x5f4 - 0xc0];
    int level;
} Game;
typedef struct Ch {
    char p0[0x18];
    f32 y;
    char p1c[0x224 - 0x1c];
    f32 ground_y;
    char p228[0x254 - 0x228];
    int activity;
    char p258[0x31a - 0x258];
    s16 health;
} Ch;
typedef struct Body { char p0[0x24c]; B8 activity; } Body;
typedef struct Brain { char p0[0xfc]; Body *body; } Brain;
typedef struct Weapon { char p0[0x352]; B8 f352; } Weapon;
typedef struct Ai {
    char p0[0x28];
    Brain *brain;
    Ch *owner;
    char p30[4];
    struct State *state;
    char p38[4];
    Weapon *weapon;
    char p40[0x54 - 0x40];
    f32 delay;
    char p58[4];
    f32 base_y;
    char p60[0x68 - 0x60];
    u16 damage;
    char p6a[0x70 - 0x6a];
    B8 f70;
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

extern Game *sda_m7708;
u16 battle_damage_table_damage(int a, int b);
void fn_8024ad28(Ai *ai);
void fn_8024b1b0(Ai *ai);
void Stop__10MoveModuleFv(struct State *state);

static inline u8 ready(Ai *ai)
{
    B8 *act = &ai->brain->body->activity;
    u8 r = 1;
    if (!act->b2) {
        if (!act->b1) r = 0;
    }
    return r;
}

static inline u8 armed(Weapon *w)
{
    u8 r = 0;
    if (w->f352.b1 && w->f352.b2) r = 1;
    return r;
}

void FUN_8024b3bc(Ai *ai)
{
    if (!ai->weapon) return;
    if (!ai->f70.b3) {
        u8 flee;
        if (!ai->can_flee) {
            flee = 0;
        } else if (ai->owner->y < ai->base_y - 4.0f) {
            ai->f70.b5 = flee = 1;
        } else {
            int hp = ai->owner->health;
            int level = sda_m7708->level;
            Tuning *tb = sda_m7708->tuning;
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
        if (ai->f70.b5) fn_8024ad28(ai);
        else if (ready(ai) && ai->f70.b4 && ai->dist > ai->min_dist && ai->time >= ai->min_time) fn_8024ad28(ai);
    } else if (ai->owner->activity != 0xc1 || ready(ai)) {
        ai->f70.b3 = 0;
        ai->base_y = ai->owner->ground_y;
    }
    if (!ai->f70.b3 && armed(ai->weapon) && ai->f70.b1 && ready(ai)) {
        if (ai->delay <= 0.0f && ai->time >= ai->min_time && (ai->dist > ai->min_dist || !(ai->dist > 0.0f)))
            fn_8024b1b0(ai);
        else
            Stop__10MoveModuleFv(ai->state);
    } else {
        Stop__10MoveModuleFv(ai->state);
    }
}

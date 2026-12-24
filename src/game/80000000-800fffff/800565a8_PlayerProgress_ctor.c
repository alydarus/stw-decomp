/* 800565a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerProgress_ctor */
/* Field names: timers (80055ac8); max_power, max_health and level (8005697c, 80056aec: CHARACTER_PROGRESSION.TXT); score with
   counters and saved (80057fbc); arrow_effect (80056694). The caller 8004029c passes the character as owner. */
#include "match/ctx.h"
#include "include/shared/types.h"
typedef struct StatCounters { char p0[0x1d8]; } StatCounters;
typedef struct Score {
    char p0[0x38];
    StatCounters counters;
    int grade;
    u8 saved;
    s8 combo_shown;
} Score;
typedef struct Level {
    int weapon_tier[6];
    s16 max_power, max_health;
    int x1c;
    u8 weapon_owned[6];
    u8 power_flags[6];
} Level;
typedef struct PlayerProgress {
    Bits8 x0;
    Bits8 x1;
    char p2[6];
    f32 timers[7];
    u8 counting;    /* 80055858 */
    char p25[0x34 - 0x25];
    Level level;
    char p60[0xd0 - 0x60];
    Score score;
    char p2e8[0x2f4 - 0x2e8];
    int arrow_effect;
} PlayerProgress;
typedef struct Settings { char p0[0x20]; u8 health_points; u8 power_points; } Settings;
extern Settings D_803a7b14;
extern f32 sda_m7704;    /* factor on the damage the player takes (8004dedc) */
extern void ScoreCounters_ctor(StatCounters *);
extern void Score_Reset(Score *);
extern void PlayerProgress_InitScaleTables(PlayerProgress *);
extern void ProgressionTable_Load(Level *);
extern void fn_8005697c(PlayerProgress *, void *);

PlayerProgress *PlayerProgress_ctor(PlayerProgress *p, struct Character *owner)
{
    void *character = owner;    /* untyped, as 8005697c takes it */
    Score *score = &p->score;
    ScoreCounters_ctor(&score->counters);
    score->saved = 0;
    Score_Reset(score);
    PlayerProgress_InitScaleTables(p);
    ProgressionTable_Load(&p->level);
    p->level.max_health += D_803a7b14.health_points * 133 / 10;
    if (D_803a7b14.power_points == 10) p->level.max_power += 100;
    sda_m7704 = 1.0f;
    p->timers[0] = 0.0f;
    p->timers[1] = 0.0f;
    p->timers[2] = 0.0f;
    p->timers[3] = 0.0f;
    p->timers[4] = 0.0f;
    p->timers[5] = 0.0f;
    p->timers[6] = 0.0f;
    p->counting = 0;
    fn_8005697c(p, character);
    p->arrow_effect = -1;
    p->x1.b2 = 0;
    return p;
}

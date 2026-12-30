/* player_progress.h - what the player has reached: 0x2f8 bytes, allocated by 8004029c, constructor 800565a8.
 * Members: timers (80055ac8); max_power, max_health and level (8005697c, 80056aec: CHARACTER_PROGRESSION.TXT); score with counters and
 * saved (80057fbc); arrow_effect (80056694); weapon_scale (800567d0); weapon_tier, weapon_owned, power_flags (8005697c); keys, secrets
 * (80056908, 800570b0..800570e8); input, sticks (8005686c, input_device.h); arrows (8017896c compares it unsigned, at most 30). */
#ifndef MATCH_PLAYER_PROGRESS_H
#define MATCH_PLAYER_PROGRESS_H

#include "include/shared/types.h"

struct MoveStick;
struct Sticks;

/* one kind of action (the number that rankof in 80058a28 gives it: 4 is the roll) and how often it was done in a row */
typedef struct ActionRuns {
    int action;
    unsigned int runs, limit;   /* times in a row, each within window seconds of the last; too many when over limit (80057c50) */
    f32 last, window;
    u8 too_often;           /* 0x14 */
    char p15[3];
} ActionRuns;               /* 0x18 bytes, set by 80057168 */

/* the combo and its grade (800574e4, 80057c50); level0 to level3: the points of the four grades, which 80058a28 lets run down */
typedef struct StatCounters {
    int state;
    ActionRuns actions[15];     /* 0x4 */
    f32 level_sum;          /* 0x16c all that was added to level0 (800574e4) */
    char p170[4];
    f32 level0;             /* 0x174 */
    char p178[0x188 - 0x178];
    f32 level1;
    char p18c[0x19c - 0x18c];
    f32 level2;
    char p1a0[0x1b0 - 0x1a0];
    f32 level3;
    char p1b4[0x1c0 - 0x1b4];
    f32 clock;              /* 0x1c0 */
    int best_grade;
    char p1c8[4];
    f32 ratio;              /* 0x1cc */
    int hits;
    int chain;
} StatCounters;             /* 0x1d8 bytes */
typedef struct Score {
    unsigned int kills;
    int kill_score;
    unsigned int bow_kills;
    int bow_score;
    u8 fatalities;
    int fatality_score;
    unsigned int combo_hits;
    int combo_score;
    f32 combo_time;
    f32 fast_kill_time;
    f32 time;
    f32 started;
    int total;              /* 0x30 */
    int pending;
    StatCounters counters;
    int grade;
    u8 saved;
    s8 combo_shown;
} Score;
typedef struct ProgressLevel {
    int weapon_tier[6];
    s16 max_power, max_health;
    int unread_1c;                      /* 0x1c 5, no code reads it */
    u8 weapon_owned[6];
    u8 power_flags[6];
} ProgressLevel;
/* PlayerProgress.timers: [0] to [2] as the debug menu calls them (80055ac8), [3] 80055c60 */
enum { TIMER_FLAMING_ARROWS, TIMER_RAGE, TIMER_INVISIBLE, TIMER_DAMAGE_BOOST };
typedef struct PlayerProgress {
    Bits8 x0;               /* b0 heading is set (8002add4), b4 weapon trail (80025588), b6 running (8002aa60) */
    Bits8 x1;               /* b1 slow motion (80055d18), b2 the arrow effect stays (80056758) */
    char p2[2];
    f32 heading;            /* 0x4 of the stick (8002add4) */
    f32 timers[7];
    u8 vip_expiry_running;  /* timers[6] runs down (80055858), started by 80047100 */
    char p25[3];
    int unread_28;                      /* 0x28 only set to 0 */
    unsigned int arrows;    /* 0x2c */
    int saved_weapon;       /* 0x30 weapon to take again after the bow (80056324, 8005633c) */
    ProgressLevel level;
    f32 weapon_scale[6][3]; /* 0x60 damage factor by weapon and tier */
    u8 power_flags[6];      /* 0xa8 */
    char pae[2];
    int weapon_tier[6];     /* 0xb0 */
    u8 weapon_owned[6];     /* 0xc8 */
    char pce[2];
    Score score;            /* 0xd0 */
    u8 keys;                /* 0x2e8 */
    u8 secrets;
    char p2ea[2];
    struct MoveStick *input;    /* 0x2ec */
    struct Sticks *sticks;
    int arrow_effect;
} PlayerProgress;           /* 0x2f8 bytes */

#endif

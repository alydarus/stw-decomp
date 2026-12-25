/* player_progress.h - what the player has reached: 0x2f8 bytes, allocated by 8004029c, constructor 800565a8.
 * Members: timers (80055ac8); max_power, max_health and level (8005697c, 80056aec: CHARACTER_PROGRESSION.TXT); score with counters and
 * saved (80057fbc); arrow_effect (80056694). */
#ifndef MATCH_PLAYER_PROGRESS_H
#define MATCH_PLAYER_PROGRESS_H

#include "include/shared/types.h"

typedef struct StatCounters { char p0[0x1d8]; } StatCounters;
typedef struct Score {
    char p0[0x38];
    StatCounters counters;
    int grade;
    u8 saved;
    s8 combo_shown;
} Score;
typedef struct ProgressLevel {
    int weapon_tier[6];
    s16 max_power, max_health;
    int x1c;
    u8 weapon_owned[6];
    u8 power_flags[6];
} ProgressLevel;
typedef struct PlayerProgress {
    Bits8 x0;
    Bits8 x1;
    char p2[6];
    f32 timers[7];
    u8 counting;            /* 80055858 */
    char p25[0x34 - 0x25];
    ProgressLevel level;
    char p60[0xd0 - 0x60];
    Score score;
    char p2e8[0x2f4 - 0x2e8];
    int arrow_effect;
} PlayerProgress;           /* 0x2f8 bytes */

#endif

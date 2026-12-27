/* hints.h - the hints for the player: Hints (object 80448bc0, unit of 80256efc) and Tip (0x20 bytes, 34 classes, tables 8033d908..
 * 8033dd28), for C and C++.
 * The counters: hits_landed .. missiles_* are raised where hits are taken (8004b050, 8004c5d8, 80282320), the uses of each move by
 * 802553f4 when the player starts the activity in brackets; the Tip_*_CanShow functions tie each one to the move of its name.
 * situation (80255efc): 0x01 three or more enemies near, 0x02 one in front is worth experience, 0x04 one in front lies close by,
 * 0x08 none close, 0x10 any near, 0x20 one in front. */
#ifndef MATCH_HINTS_H
#define MATCH_HINTS_H

#include "include/shared/character.h"

typedef struct Tip {
    const void *vtbl;               /* +0xc may it be shown now? +0x10 show, +0x14 take away (802556d0) */
    const char *x4;
    const char *text, *second_text;
    int number;                     /* 0x10 place in the table 80449338 */
    u32 frames;                     /* 0x14 how long its condition has held */
    int last_value;                 /* 0x18 what the condition looked like the last time */
    u8 shown;                       /* 0x1c */
} Tip;                              /* 0x20 bytes */

typedef struct CommandLine { char p0[0x20]; } CommandLine;    /* the TextItem of 8025316c */

typedef struct Hints {
    char p0[0xc8];
    Tip **tips;                     /* 0x0c8 */
    u32 tip_count;                  /* 0x0cc */
    Tip *current;                   /* 0x0d0 the one on the screen */
    f32 since_last;                 /* 0x0d4 seconds since a tip was shown */
    f32 unread_d8;                      /* 0x0d8 counts up, no code reads it */
    f32 shown_time;                 /* 0x0dc seconds that current has been on the screen */
    f32 fight_time;                 /* 0x0e0 seconds of the boss fight, while flags753.b1 is set */
    f32 since_pause;                /* 0x0e4 set to 0 while the game is paused */
    int last_activity;              /* 0x0e8 (802553f4) */
    int last_clip;                  /* 0x0ec */
    u16 presses;                    /* 0x0f0 buttons pressed since current is shown; two take it away */
    u8 situation;                   /* 0x0f2 */
    u8 ignore_presses;                         /* 0x0f3 while set, presses stays 0 */
    u8 death_counted;               /* 0x0f4 */
    u8 unread_f5;                       /* 0x0f5 only set to 0 */
    u8 start_waits;                 /* 0x0f6 current starts when the game goes on (802556d0) */
    char pf7[0x738 - 0xf7];
    CommandLine *commands;          /* 0x738 the list of moves in the pause menu (8025316c) */
    u32 command_count;
    u16 hits_landed;                /* 0x740 (8004b050) */
    u16 hits_blocked_by_enemy;      /* 0x742 */
    u16 hits_blocked;               /* 0x744 */
    u16 grabs_resisted;             /* 0x746 (80282320) */
    u16 hits_taken;                 /* 0x748 */
    u16 x74a, x74c;                 /* 0x74a missiles (8004c5d8) */
    u16 x74e;
    u16 attacks;                    /* 0x750 (8002488c) */
    Bits8 flags752;                 /* 0x752 what happened in this frame, cleared by 802556d0 */
    Bits8 flags753;                 /* 0x753 b0 an attack began in this frame, b1 a boss fight runs, b2 its situation (802556a0), b4 the player is idle */
    u16 centered_attacks;           /* 0x754 (0x20) */
    u16 sweeping_attacks;           /* 0x756 (0x2b) */
    u16 x758;                       /*       (0x1b, 0x1d) */
    u16 centered_bashes;            /* 0x75a (0x22) */
    u16 sweeping_bashes;            /* 0x75c (0x21) */
    u16 power_stabs;                /* 0x75e (0x27) */
    u16 power_swipes;               /* 0x760 (0xce) */
    u16 charged_attacks;            /* 0x762 (0x2e) */
    u16 charged_sweeps;             /* 0x764 (0x2c) */
    u16 stabs;                      /* 0x766 (clips 0x40, 0x4b) */
    u16 jump_attacks;               /* 0x768 (0x24) */
    u16 rolls;                      /* 0x76a (0x1e) */
    u16 bow_shots;                  /* 0x76c (0x53) */
    u16 shotgun_shots;              /* 0x76e (0x54) */
    u16 power_bow_shots;            /* 0x770 (0x55) */
    u16 power_shotgun_shots;        /* 0x772 (0x56) */
    u16 boss_deaths;                /* 0x774 deaths of the player in the boss fight (802556d0) */
    u16 boss_situations;            /* 0x776 how often flags753.b2 was set */
} Hints;

#endif

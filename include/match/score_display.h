/* score_display.h - the points shown at the edge of the screen when something is scored (UserInterface +0; Score of 800bf8cc,
 * 800bf9a8, 800bfa14). 800bf40c starts one award: its text (text_ids.h, XP_...), its points and, for a combo, a number with a
 * label (8005875c: the hits and XP_HITS). 800be3e4 moves it. The names say what 800be3e4 does with each field.
 * state: 0 hidden, 1 sliding in, 2 swinging back, 3 writing the text, 4 shown, 10 closing.
 * count_state: 0 none, 1 growing, 2 full size, 10 shrinking. */
#ifndef MATCH_SCORE_DISPLAY_H
#define MATCH_SCORE_DISPLAY_H

#include "match/sprite_block.h"

typedef struct SpriteRef { SpriteSlot *slot; u32 index; } SpriteRef;
/* a number made of digit sprites (800bfcd4 sets it up, 800bfcec prints it, 800c0044 hides it) */
typedef struct DigitSprites { SpriteSlot *slot; u32 index; u8 count; char p9[3]; } DigitSprites;

typedef struct ScoreDisplay {
    SpriteRef panel;            /* 0x00 the strip behind the text; the next sprite lies behind the total */
    SpriteRef sweep;            /* 0x08 passes over the text while it is written */
    s16 x, y;                   /* 0x10 */
    int award_text;             /* 0x14 text sprites, -1: none */
    int label_text;
    f32 slide;                  /* 0x1c states 1 and 2: how far the panel is off its place; state 3: part of the text written, 0..1 */
    f32 count_size;             /* 0x20 */
    f32 old_count_size;
    f32 gain_offset;            /* 0x28 1: the gain stands at the award, 0: it has reached the total */
    u8 state;                   /* 0x2c */
    u8 count_state;
    u8 may_close;               /* closes when frames_left is 0 */
    char p2f;
    int award;                  /* 0x30 text id */
    char *label;
    int points;
    int total_shown;            /* 0x3c */
    int to_add;                 /* 0x40 counted into total_shown, a tenth at a time */
    int gain;                   /* 0x44 on its way to the total */
    u32 frames_left;            /* 0x48 */
    u32 total_frames_left;
    u32 width, height;          /* 0x50 of the panel */
    int sweep_width, sweep_height;
    u8 pending;                 /* 0x60 another award waits: */
    char p61[3];
    int next_award;             /* 0x64 */
    int next_label;
    int next_points;
    int next_count;             /* 0x70 */
    u32 count;                  /* 0x74 at most 999 */
    u32 old_count;              /* 0x78 fades while it grows */
    DigitSprites count_digits;  /* 0x7c */
    DigitSprites old_count_digits;
    f32 count_x;                /* 0x94 */
    f32 old_count_x;
    int points_text;            /* 0x9c */
    int total_text;
    int gain_text;
    DigitSprites spare_digits_1, spare_digits_2, spare_digits_3; /* 0xa8 room for 5, 10 and 5 digits; set up and never printed */
    u8 show_total;              /* 0xcc in the arena, or by debug menu byte +0x109 (800bfb04) */
    char pcd[3];
} ScoreDisplay;

#endif

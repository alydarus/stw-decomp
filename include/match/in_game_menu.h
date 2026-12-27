/* in_game_menu.h - the menu of a paused game (sda -0x7500; "in game menu spritelists"). Built by 800d6060, taken down by
 * 800d7b58. Lines and screens are named by the text each line shows (include/include/text_ids.h, names from the DOL) and
 * by what its callback opens: 800d5d98 the options, 800d5df0 the commands, 800d5ea0 the restart question, 800d5d40 the
 * exit question, 800d5e48 / 800d5ef8 back to the pause menu, 800d5f90 on with the game. objectives: filled by 800db324;
 * commands: filled by 802556d0; objective_text: 800db0b0; stick_x, stick_y and the position screen: 800d5518. */
#ifndef MATCH_IN_GAME_MENU_H
#define MATCH_IN_GAME_MENU_H

#include "match/sprite_block.h"

struct MenuItem;    /* one line of a menu: text, choice, volume, list or gap */
struct Menu;        /* a screen: its lines are drawn below each other (800d3bdc, 800d3d6c) */

/* the lines of one screen; 800d88e0 allocates them, 800d8934 frees them */
typedef struct MenuLines { struct MenuItem **items; int count; } MenuLines;

typedef struct InGameMenu {
    struct Menu *open;                  /* 0x00 the screen shown, 0: none */
    struct Menu *pause_menu;
    struct Menu *restart_menu;
    struct Menu *exit_menu;
    struct Menu *options_menu;          /* 0x10 */
    struct Menu *commands_menu;
    struct Menu *position_menu;         /* moves the picture on the television (800d5518) */
    struct Menu *empty_menu;            /* no lines, goes back to the options (800d6060); nothing opens it */
    struct MenuItem *objective_text;    /* 0x20 */
    struct MenuItem *objectives;
    struct MenuItem *commands;
    f32 stick_x;
    f32 stick_y;                        /* 0x30 */
    struct MenuItem *gap;               /* the empty line, used in all screens */
    MenuLines pause_lines;              /* 0x38 */
    struct MenuItem *pause_title;       /* 0x40 */
    struct MenuItem *unread_44;         /* 0x44 only set to 0 */
    struct MenuItem *resume;
    struct MenuItem *show_options;
    struct MenuItem *show_commands;     /* 0x50 */
    struct MenuItem *restart;           /* arena only */
    struct MenuItem *exit;
    MenuLines commands_lines;           /* 0x5c */
    struct MenuItem *commands_title;    /* 0x64 */
    struct MenuItem *commands_back;
    struct MenuItem *progress_lost;     /* first line of the restart and of the arena's exit question */
    MenuLines restart_lines;            /* 0x70 */
    struct MenuItem *restart_question;  /* 0x78 */
    struct MenuItem *restart_no;
    struct MenuItem *restart_yes;       /* 0x80 */
    MenuLines exit_lines;               /* 0x84 */
    struct MenuItem *exit_question;     /* 0x8c */
    struct MenuItem *exit_no;           /* 0x90 */
    struct MenuItem *exit_yes;
    MenuLines options_lines;            /* 0x98 */
    struct MenuItem *subtitles;         /* 0xa0 */
    struct MenuItem *tutorial;          /* not in the arena */
    struct MenuItem *music_volume;
    struct MenuItem *voice_volume;
    struct MenuItem *effect_volume;     /* 0xb0 */
    struct MenuItem *cutscene_volume;
    struct MenuItem *camera;
    struct MenuItem *aim_camera;
    struct MenuItem *vibration;         /* 0xc0 */
    int xc4;
    struct MenuItem *options_back;
    struct MenuItem *options_title;
    /* the texts the choices step through */
    char *no_yes[2];                    /* 0xd0 */
    char *off_on[2];
    char *normal_inverted[2];           /* 0xe0 */
    char *camera_axes[4];               /* normal, x axis, y axis, both */
    SpriteSlot *sprites;                /* 0xf8 */
    u32 sprite_count;
} InGameMenu;

#endif

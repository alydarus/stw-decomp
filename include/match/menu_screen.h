/* menu_screen.h - a screen of the front end as loaded from its script (WORLD\*.txt): built by 800f3ac8, destroyed by 800f3fa0.
 * It owns everything the script makes, one pool for each kind. The pools are named by the script word whose handler takes from
 * them: 801081d4 for the things (ITEMS, ACTIONS, BOOL, TPAGE, TEXTURE, ...), 8010c1ec for the actions (IF, SET, ANIMATE, ...).
 * The nine ints stand under their script names (int_sfx_volume .., 801092xx) and the texts under theirs (la_slot_1_date ..). */
#ifndef MATCH_MENU_SCREEN_H
#define MATCH_MENU_SCREEN_H

/* blocks of one kind of object; 800f7860 and its copies free next first, then the objects of this block */
typedef struct MenuPool {
    void *objects;
    struct MenuPool *next;
    int x8, xc;
    unsigned count;
} MenuPool;
/* an int of the script that has a place of its own (constructor 800f45c8); its class writes the option when it is set */
typedef struct MenuInt { int x0, x4, x8; void *vtable; } MenuInt;

typedef struct MenuScreen {
    void *main_menu;                    /* 0x000 the menu called "main_menu" */
    void *titles;                       /* 0x004 the menu called "titles" */
    int x8;
    void *menu;                         /* 0x00c the menu shown (800ee928) */
    int x10, x14;
    char slot_date[5][0x20];            /* 0x018 */
    MenuInt sfx_volume, speech_volume, music_volume, cutscene_volume;    /* 0x0b8 */
    MenuInt sound_system, tv_system, progressive;                        /* 0x0f8 */
    MenuInt x_offset, y_offset;                                          /* 0x128 */
    char slot_highscore[7][0x20];       /* 0x148 */
    char player_highscore[0x20];        /* 0x228 */
    char total_time[0x20];
    char total_kills[0x20];
    void *text_database;                /* 0x288 made by 800f0a80 */
    MenuPool flipbooks;                 /* 0x28c */
    MenuPool sliders;
    MenuPool bools;
    MenuPool ints;
    MenuPool item_lists;                /* 0x2dc ITEMS */
    MenuPool action_lists;              /* 0x2f0 ACTIONS */
    MenuPool menus;
    MenuPool texture_pages;             /* 0x318 TPAGE */
    MenuPool textures;
    MenuPool sprites;                   /* 0x340 SPRITE and BUTTON */
    MenuPool labels;
    MenuPool texts;
    MenuPool numbers;                   /* 0x37c NUM */
    MenuPool unused_menus;              /* 0x390 nothing takes from it (its destructor 800fd314) */
    MenuPool if_actions;                /* 0x3a4 */
    MenuPool bool_conditions;           /* IF with one bool */
    MenuPool int_conditions;            /* IF with two ints */
    MenuPool emitters;
    MenuPool lines;
    MenuPool set_bool_actions;          /* 0x408 */
    MenuPool set_int_actions;
    MenuPool inc_actions;
    MenuPool dec_actions;
    MenuPool hide_actions;              /* 0x458 */
    MenuPool show_actions;
    MenuPool lock_actions;
    MenuPool unlock_actions;
    MenuPool focus_actions;
    MenuPool animate_actions;           /* 0x4bc */
    MenuPool colour_actions;
    MenuPool resize_actions;
    MenuPool rotate_actions;
    MenuPool sleep_actions;
    MenuPool play_actions;              /* 0x520 */
    MenuPool speak_actions;
    MenuPool stream_actions;
    MenuPool mpeg_actions;              /* PLAY_MPEG and its variants, STOP_MPEG */
    MenuPool stop_speech_actions;
    MenuPool level_actions;             /* 0x584 */
    MenuPool call_actions;              /* 0x598 the name of an ACTIONS list used as an action */
    MenuPool read_memory_card_actions;  /* 0x5ac */
    MenuPool format_card_actions;
    MenuPool load_actions;
    MenuPool save_actions;
    MenuPool read_memory_card_q_actions;    /* 0x5fc _Q: the question before it */
    MenuPool format_card_q_actions;
    MenuPool load_q_actions;
    MenuPool save_q_actions;
    MenuPool load_config_actions;       /* 0x64c */
    MenuPool save_config_actions;
    MenuPool load_config_q_actions;
    MenuPool save_config_q_actions;
    MenuPool translate_actions;         /* 0x69c */
    MenuPool transition_actions;
    MenuPool reset_spartan_actions;
    MenuPool animate_from_actions;
    MenuPool resize_simple_actions;     /* 0x6ec */
    MenuPool translate_simple_actions;
    MenuPool reset_pos_actions;
    MenuPool reboot_to_os_actions;
    MenuPool delete_save_actions;       /* 0x73c */
    MenuPool check_removal_actions;
    MenuPool end_check_actions;         /* 0x764 */
} MenuScreen;

#endif

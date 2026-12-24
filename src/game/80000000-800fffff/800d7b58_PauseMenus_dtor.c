/* 800d7b58 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PauseMenus_dtor */
/* Takes the in game menu down (built by 800d6060): every line and screen is freed after its class table is set back to that
   of its base, as the destructors of the classes do; the names stand in in_game_menu.h. */
#include "match/in_game_menu.h"
typedef struct MenuItem { void *vtable; } MenuItem;
typedef struct Menu { void *vtable; } Menu;
typedef struct MenuListBox { void *vtable; char p4[0x20]; MenuLines lines; } MenuListBox;
extern char D_8031c3d0[];    /* class tables: MenuItem */
extern char D_8031c220[];    /* the gap */
extern char D_8031c328[];    /* the text of the objective */
extern char D_8031c280[];    /* a list box */
extern char D_8031c360[];    /* a text */
extern char D_8031c2b8[];    /* a choice */
extern char D_8031c2f0[];    /* a volume */
extern char D_8031c26c[];    /* Menu */
extern char D_8031c258[];    /* the screen that moves the picture */
extern char D_8038b774[];
extern void Memory_Free(void *);                      /* operator delete */
extern void IntArray_Free(MenuLines *);
extern void SpriteManager_Free(void *, unsigned short);      /* gives a sprite block back */
extern void Free__9PageArrayFv(SpriteSlot **);
static inline void DeleteItem(MenuItem *item, char *vtable) {
    if (item != 0) {
        item->vtable = vtable;
        if (item != 0) item->vtable = D_8031c3d0;
        Memory_Free(item);
    }
}
static inline void DeleteMenu(Menu *screen) {
    if (screen != 0) {
        screen->vtable = D_8031c26c;
        Memory_Free(screen);
    }
}
static inline void DeletePositionMenu(Menu *screen) {
    if (screen != 0) {
        screen->vtable = D_8031c258;
        if (screen != 0) screen->vtable = D_8031c26c;
        Memory_Free(screen);
    }
}
static inline void DeleteListBox(MenuListBox *box) {
    if (box != 0) {
        box->vtable = D_8031c280;
        if (&box->lines != 0) IntArray_Free(&box->lines);
        if (box != 0) box->vtable = D_8031c3d0;
        Memory_Free(box);
    }
}
InGameMenu *PauseMenus_dtor(InGameMenu *menu, short free_it) {
    if (menu != 0) {
        unsigned i;
        DeleteItem(menu->gap, D_8031c220);
        DeleteItem(menu->objective_text, D_8031c328);
        DeleteListBox((MenuListBox *)menu->objectives);
        DeleteListBox((MenuListBox *)menu->commands);
        DeleteItem(menu->pause_title, D_8031c360);
        DeleteItem(menu->show_commands, D_8031c360);
        DeleteItem(menu->show_options, D_8031c360);
        if (menu->exit) {
            DeleteItem(menu->exit, D_8031c360);
            menu->exit = 0;
        }
        DeleteItem(menu->resume, D_8031c360);
        DeleteMenu(menu->pause_menu);
        DeleteItem(menu->commands_title, D_8031c360);
        DeleteItem(menu->commands_back, D_8031c360);
        DeleteItem(menu->exit_question, D_8031c360);
        DeleteItem(menu->exit_no, D_8031c360);
        DeleteItem(menu->exit_yes, D_8031c360);
        DeleteMenu(menu->exit_menu);
        if (menu->restart) {
            DeleteItem(menu->restart, D_8031c360);
            menu->restart = 0;
        }
        DeleteItem(menu->progress_lost, D_8031c360);
        DeleteItem(menu->restart_question, D_8031c360);
        DeleteItem(menu->restart_no, D_8031c360);
        DeleteItem(menu->restart_yes, D_8031c360);
        DeleteMenu(menu->restart_menu);
        DeleteItem(menu->subtitles, D_8031c2b8);
        if (menu->tutorial) {
            DeleteItem(menu->tutorial, D_8031c2b8);
            menu->tutorial = 0;
        }
        DeleteItem(menu->music_volume, D_8031c2f0);
        DeleteItem(menu->voice_volume, D_8031c2f0);
        DeleteItem(menu->effect_volume, D_8031c2f0);
        DeleteItem(menu->cutscene_volume, D_8031c2f0);
        DeleteItem(menu->camera, D_8031c2b8);
        DeleteItem(menu->aim_camera, D_8031c2b8);
        DeleteItem(menu->vibration, D_8031c2b8);
        DeleteItem(menu->options_back, D_8031c360);
        DeleteItem(menu->options_title, D_8031c360);
        DeleteMenu(menu->options_menu);
        DeleteMenu(menu->commands_menu);
        DeletePositionMenu(menu->position_menu);
        DeleteMenu(menu->empty_menu);
        for (i = 0; i < menu->sprite_count; i++) SpriteManager_Free(D_8038b774, menu->sprites[i].x4);
        Free__9PageArrayFv(&menu->sprites);
        if (&menu->sprites != 0) Free__9PageArrayFv(&menu->sprites);
        if (&menu->options_lines != 0) IntArray_Free(&menu->options_lines);
        if (&menu->exit_lines != 0) IntArray_Free(&menu->exit_lines);
        if (&menu->restart_lines != 0) IntArray_Free(&menu->restart_lines);
        if (&menu->commands_lines != 0) IntArray_Free(&menu->commands_lines);
        if (&menu->pause_lines != 0) IntArray_Free(&menu->pause_lines);
        if (free_it > 0) Memory_Free(menu);
    }
    return menu;
}

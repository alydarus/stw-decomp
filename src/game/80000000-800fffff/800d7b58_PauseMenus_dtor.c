/* 800d7b58 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PauseMenus_dtor */
/* Takes the in game menu down (built by 800d6060): every line and screen is freed after its class table is set back to that
   of its base, as the destructors of the classes do; the names stand in in_game_menu.h. */
#include "match/in_game_menu.h"
typedef struct MenuItem { void *vtable; } MenuItem;
typedef struct Menu { void *vtable; } Menu;
typedef struct MenuListBox { void *vtable; char p4[0x20]; MenuLines lines; } MenuListBox;
extern char __vt__8MenuItem[];    /* class tables: MenuItem */
extern char __vt__7MenuGap[];    /* the gap */
extern char __vt__11MenuCaption[];    /* the text of the objective */
extern char __vt__13MenuScrollBox[];    /* a list box */
extern char __vt__10MenuButton[];    /* a text */
extern char __vt__10MenuChoice[];    /* a choice */
extern char __vt__10MenuSlider[];    /* a volume */
extern char __vt__4Menu[];    /* Menu */
extern char __vt__18ScreenPositionMenu[];    /* the screen that moves the picture */
extern char D_8038b774[];
extern void Memory_Free(void *);                      /* operator delete */
extern void IntArray_Free(MenuLines *);
extern void SpriteManager_Free(void *, int);      /* gives a sprite block back */
extern void Free__9PageArrayFv(SpriteSlot **);
static inline void DeleteItem(MenuItem *item, char *vtable) {
    if (item != 0) {
        item->vtable = vtable;
        if (item != 0) item->vtable = __vt__8MenuItem;
        Memory_Free(item);
    }
}
static inline void DeleteMenu(Menu *screen) {
    if (screen != 0) {
        screen->vtable = __vt__4Menu;
        Memory_Free(screen);
    }
}
static inline void DeletePositionMenu(Menu *screen) {
    if (screen != 0) {
        screen->vtable = __vt__18ScreenPositionMenu;
        if (screen != 0) screen->vtable = __vt__4Menu;
        Memory_Free(screen);
    }
}
static inline void DeleteListBox(MenuListBox *box) {
    if (box != 0) {
        box->vtable = __vt__13MenuScrollBox;
        if (&box->lines != 0) IntArray_Free(&box->lines);
        if (box != 0) box->vtable = __vt__8MenuItem;
        Memory_Free(box);
    }
}
InGameMenu *PauseMenus_dtor(InGameMenu *menu, short free_it) {
    if (menu != 0) {
        unsigned i;
        DeleteItem(menu->gap, __vt__7MenuGap);
        DeleteItem(menu->objective_text, __vt__11MenuCaption);
        DeleteListBox((MenuListBox *)menu->objectives);
        DeleteListBox((MenuListBox *)menu->commands);
        DeleteItem(menu->pause_title, __vt__10MenuButton);
        DeleteItem(menu->show_commands, __vt__10MenuButton);
        DeleteItem(menu->show_options, __vt__10MenuButton);
        if (menu->exit) {
            DeleteItem(menu->exit, __vt__10MenuButton);
            menu->exit = 0;
        }
        DeleteItem(menu->resume, __vt__10MenuButton);
        DeleteMenu(menu->pause_menu);
        DeleteItem(menu->commands_title, __vt__10MenuButton);
        DeleteItem(menu->commands_back, __vt__10MenuButton);
        DeleteItem(menu->exit_question, __vt__10MenuButton);
        DeleteItem(menu->exit_no, __vt__10MenuButton);
        DeleteItem(menu->exit_yes, __vt__10MenuButton);
        DeleteMenu(menu->exit_menu);
        if (menu->restart) {
            DeleteItem(menu->restart, __vt__10MenuButton);
            menu->restart = 0;
        }
        DeleteItem(menu->progress_lost, __vt__10MenuButton);
        DeleteItem(menu->restart_question, __vt__10MenuButton);
        DeleteItem(menu->restart_no, __vt__10MenuButton);
        DeleteItem(menu->restart_yes, __vt__10MenuButton);
        DeleteMenu(menu->restart_menu);
        DeleteItem(menu->subtitles, __vt__10MenuChoice);
        if (menu->tutorial) {
            DeleteItem(menu->tutorial, __vt__10MenuChoice);
            menu->tutorial = 0;
        }
        DeleteItem(menu->music_volume, __vt__10MenuSlider);
        DeleteItem(menu->voice_volume, __vt__10MenuSlider);
        DeleteItem(menu->effect_volume, __vt__10MenuSlider);
        DeleteItem(menu->cutscene_volume, __vt__10MenuSlider);
        DeleteItem(menu->camera, __vt__10MenuChoice);
        DeleteItem(menu->aim_camera, __vt__10MenuChoice);
        DeleteItem(menu->vibration, __vt__10MenuChoice);
        DeleteItem(menu->options_back, __vt__10MenuButton);
        DeleteItem(menu->options_title, __vt__10MenuButton);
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

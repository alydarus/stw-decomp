/* 800d6060 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PauseMenus_ctor */
//CPP
#include "match/in_game_menu.h"
#include "include/text_ids.h"

typedef unsigned long size_t;
extern "C" void *Memory_Alloc(unsigned long, void *, const char *, int, int);
inline void *operator new(unsigned long n, void *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
char sda_m7e90 = 85;
inline void *operator new(size_t s) { return operator new(s, &sda_m7e90, "GC_HW2_Release_Prefix.h", 0x33, 4); }
/* shared header string tables and the texts of the earlier functions of this file; the linker kept only the strings,
   which open the file's pool at 0x802f6288 (same block as in 800d16a0) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *verse[1] = { "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo" };
static const char *operatorName[10] = { "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/" };
static const char *text[8] = { "UI spritelists", "|%s", "%+d", "%d", "%.2d:%.2d", "00:00", "Overlay spritelists",
    "UI option scroll box items" };
extern "C" {
extern char D_80361bf8[];
extern char D_803a7ed0[], D_8038b774[];
extern int sda_m7010;
extern u32 sda13_m7508;
extern char *TextManager_GetText(void *, int, int);
extern void *SoundTables_Pick2D(int, int);
extern void FxHandle2D_attach(void *, void *);
extern void PageArray_Alloc(void *, int, const char *);
extern void PauseMenus_NoAction(void), PauseMenus_Resume(void), PauseMenus_OpenCommands(void), PauseMenus_OpenOptions(void), PauseMenus_OpenRestart(void), PauseMenus_OpenExit(void);
extern void PauseMenus_BackToPause(void), PauseMenus_CancelRestart(void), PauseMenus_ConfirmRestart(void), PauseMenus_ConfirmExit(void);
}
/* the lines of a menu, with the constructor and destructor that belong to it (800d88e0, 800d8934) */
struct OwnedLines : MenuLines { OwnedLines() { items = 0; count = 0; } ~OwnedLines(); };
extern "C" void IntArray_Allocate(MenuLines *, int, const char *);
extern "C" void SpriteManager_NewKeySetOfKind(char *, SpriteSlot *, int);
/* a menu: the screen it goes back to, its lines (800d3bdc); PositionMenu: 800d4f24 */
struct Menu { char p0[4]; SpriteSlot *slot; u32 index; char pc[0x2c - 0xc]; Menu(Menu *back, MenuItem **items, u8 count); };
struct PositionMenu : Menu { char p2c[0x34 - 0x2c]; PositionMenu(Menu *back); };
/* The lines. Class tables: MenuItem 8031c3d0, MenuGap 8031c220, MenuCaption 8031c328, MenuScrollBox 8031c280,
   MenuButton 8031c360, MenuSlider 8031c2f0, MenuChoice 8031c2b8. */
#include "include/shared/menu_item.h"
struct MenuLine : MenuItem { char p4[0x10]; SpriteSlot *slot; u32 index; };
struct MenuGap : MenuItem {
    virtual void Draw(V3 *pos);                   /* 800d888c */
    virtual void Hide();                          /* 800d8890 */
    virtual unsigned int GetWidth();              /* 800d8894 */
    char p4[0x10]; MenuGap() { } };
/* 800d2064 draws it */
struct MenuCaption : MenuItem {
    virtual void Draw(V3 *pos);                   /* 800d2064 */
    virtual void Hide();                          /* 800d2134 */
    virtual unsigned int GetHeight();             /* 800d88b4 */
    char p4[0x10]; float scale; char *text; int text_handle;
    MenuCaption() { text_handle = -1; scale = 18.0f; text = 0; } };
/* 800d3568 draws the lines from the first one until the height is used up */
struct MenuScrollBox : MenuItem {
    virtual void Draw(V3 *pos);                   /* 800d3568 */
    virtual void Hide();                          /* 800d3948 */
    virtual int CanLeaveUp();                     /* 800d3a44 */
    virtual int CanLeaveDown();                   /* 800d3ab8 */
    virtual int IsSelectable();                   /* 800d3b30 */
    virtual unsigned int GetHeight();             /* 800d889c */
    virtual unsigned int GetMarkerOffset();       /* 800d3ba8 */
    char p4[0x18]; int height; u8 count; char p21[3]; OwnedLines lines; u8 first; char p2d[0x13];
    MenuScrollBox(int most) { IntArray_Allocate(&lines, most, "UI option scroll box items"); height = 0xc0; count = 0; first = 0; } };
/* a text; can_select: the marker stops at it, select: called then */
struct MenuButton : MenuItem {
    virtual void Draw(V3 *pos);                   /* 800d1e4c */
    virtual void Hide();                          /* 800d1f14 */
    virtual void Select();                        /* 800d1f58 */
    virtual int IsSelectable();                   /* 800d88d8 */
    virtual unsigned int GetWidth();              /* 800d1f80 */
    char p4[0x10]; u8 can_select; char p15[3]; char *text; int text_handle; void *select;
    MenuButton(char *line, u8 selectable, void (*callback)(void)) { text = line; can_select = selectable; text_handle = -1; select = (void *)callback; } };
/* a volume from 0 to most in steps of step, with a sound while it changes (800d2bbc, 800d2cdc) */
struct MenuSlider : MenuItem {
    virtual void Draw(V3 *pos);                   /* 800d2194 */
    virtual void Hide();                          /* 800d2b34 */
    virtual void Left();                          /* 800d2bbc */
    virtual void Right();                         /* 800d2cdc */
    virtual int IsSelectable();                   /* 800d88ac */
    virtual void Cancel();                        /* 800d2184 */
    char p4[0x18]; char *title; int title_handle; char *value; u8 most; u8 step; char p2a[0x12];
    int sound; int sound_set; u8 b44 : 1; u8 r44 : 7; char p45[3]; int x48;
    MenuSlider(char *line, int option) {
        value = D_803a7ed0 + option; sound = 0; sound_set = 0; b44 = 0; x48 = 0; title = line; title_handle = -1; most = 0xff; step = 0x11;
        SetSound(SoundTables_Pick2D(0x5a, 0));
    }
    void SetSound(void *effect) { if (effect) FxHandle2D_attach(&sound, effect); } };
/* a choice between count texts (800d32cc, 800d3418) */
struct MenuChoice : MenuItem {
    virtual void Draw(V3 *pos);                   /* 800d2e10 */
    virtual void Hide();                          /* 800d3200 */
    virtual void Left();                          /* 800d32cc */
    virtual void Right();                         /* 800d3418 */
    virtual int IsSelectable();                   /* 800d88a4 */
    virtual void Cancel();                        /* 800d2e00 */
    char p4[0x18]; char *title; int title_handle; char **names; int name_handle; u8 count; char p2d[3];
    char *selected; char p34[4];
    MenuChoice(char *line, int option, char **texts, u8 most) { selected = D_803a7ed0 + option; title = line; names = texts; count = most; title_handle = -1; name_handle = -1; } };
/* the options the menu changes, as offsets in 803a7ed0 (800d8450 turns the first four into volumes) */
enum GameOption {
    EFFECT_VOLUME = 0x20, MUSIC_VOLUME = 0x21, VOICE_VOLUME = 0x22, CUTSCENE_VOLUME = 0x23,
    SHOW_SUBTITLES = 0x28, SHOW_TUTORIAL = 0x29, CAMERA_AXES = 0x2a, AIM_CAMERA_INVERTED = 0x2b, VIBRATION = 0x2c
};
/* several slots further, as in 800cb170 */
static inline void Skip(u32 &slot, u32 &sprite, u32 count) { sprite += count; while (sprite >= 0x10) { slot = slot + 1; sprite -= 0x10; } }
/* gives a menu / a line its first sprite */
static inline void PlaceMenu(Menu *screen, InGameMenu *menu, u8 slot, u32 sprite) {
    screen->slot = &menu->sprites[slot];
    screen->index = sprite;
}
static inline void PlaceLine(MenuItem *item, InGameMenu *menu, u8 slot, u32 sprite) {
    ((MenuLine *)item)->slot = &menu->sprites[slot];
    ((MenuLine *)item)->index = sprite;
}
/* one slot further, with the == 16 wrap test of 800c8fe0 and 800c3b40 (800d2b34 tests == 16 as well, 0x800d2b74; 800cb170 uses
   while >= 16). Here it starts from slot 0, so only its constants are left (li at 0x800d78b0 / 0x800d78b4); with a plain v = 1
   the compiler folds the later additions too (1722 words, the DOL has 1726) */
static inline void Next(u32 &slot, u32 &sprite) { if (++sprite == 0x10) { slot = slot + 1; sprite = 0; } }
static inline void CreateSprites(InGameMenu *menu, int page) {
    PageArray_Alloc(&menu->sprites, 3, "in game menu spritelists");
    for (u8 i = 0; i < menu->sprite_count; i++) {
        SpriteManager_NewKeySetOfKind(D_8038b774, &menu->sprites[i], page);
        for (u8 k = 0; k < 16; k++) {
            SpriteSlot &slot = menu->sprites[i];
            (slot.block->vertex + slot.first)[k].size = -1;
        }
    }
}
extern "C" InGameMenu *__ct__10InGameMenuFi(InGameMenu *menu, int page) {
    u8 i;
    u32 slot;
    u32 sprite;
    menu->pause_lines.items = 0;
    menu->pause_lines.count = 0;
    menu->commands_lines.items = 0;
    menu->commands_lines.count = 0;
    menu->restart_lines.items = 0;
    menu->restart_lines.count = 0;
    menu->exit_lines.items = 0;
    menu->exit_lines.count = 0;
    menu->options_lines.items = 0;
    menu->options_lines.count = 0;
    menu->sprites = 0;
    menu->sprite_count = 0;
    menu->no_yes[0] = TextManager_GetText(D_80361bf8, OPTION_NO, 0);
    menu->no_yes[1] = TextManager_GetText(D_80361bf8, OPTION_YES, 0);
    menu->off_on[0] = TextManager_GetText(D_80361bf8, OPTION_OFF, 0);
    menu->off_on[1] = TextManager_GetText(D_80361bf8, OPTION_ON, 0);
    menu->normal_inverted[0] = TextManager_GetText(D_80361bf8, OPTION_NORMAL, 0);
    menu->normal_inverted[1] = TextManager_GetText(D_80361bf8, OPTION_INVERTED, 0);
    menu->camera_axes[0] = TextManager_GetText(D_80361bf8, OPTION_NORMAL, 0);
    menu->camera_axes[1] = TextManager_GetText(D_80361bf8, OPTION_X_AXIS, 0);
    menu->camera_axes[2] = TextManager_GetText(D_80361bf8, OPTION_Y_AXIS, 0);
    menu->camera_axes[3] = TextManager_GetText(D_80361bf8, OPTION_BOTH_AXIS, 0);
    menu->open = 0;
    menu->gap = new MenuGap;
    i = 0;
    IntArray_Allocate(&menu->pause_lines, 0xc, 0);
    {
        MenuItem **line = &menu->pause_lines.items[i++];
        *line = menu->objective_text = new MenuCaption;
    }
    {
        MenuItem **line = &menu->pause_lines.items[i++];
        *line = menu->gap;
    }
    {
        MenuItem **line = &menu->pause_lines.items[i++];
        *line = menu->objectives = new MenuScrollBox(0x14);
    }
    {
        MenuItem **line = &menu->pause_lines.items[i++];
        *line = menu->gap;
    }
    {
        MenuItem **line = &menu->pause_lines.items[i++];
        *line = menu->pause_title = new MenuButton(TextManager_GetText(D_80361bf8, PAUSED, 0), 0, PauseMenus_NoAction);
    }
    {
        MenuItem **line = &menu->pause_lines.items[i++];
        *line = menu->gap;
    }
    menu->unread_44 = 0;
    {
        MenuItem **line = &menu->pause_lines.items[i++];
        *line = menu->resume = new MenuButton(TextManager_GetText(D_80361bf8, RESUME_GAME, 0), 1, PauseMenus_Resume);
    }
    {
        MenuItem **line = &menu->pause_lines.items[i++];
        *line = menu->show_commands = new MenuButton(TextManager_GetText(D_80361bf8, OPTION_COMMAND_SCREEN, 0), 1, PauseMenus_OpenCommands);
    }
    {
        MenuItem **line = &menu->pause_lines.items[i++];
        *line = menu->show_options = new MenuButton(TextManager_GetText(D_80361bf8, OPTION_OPTION_SCREEN, 0), 1, PauseMenus_OpenOptions);
    }
    if (sda_m7010 == 3) {
        {
            MenuItem **line = &menu->pause_lines.items[i++];
            *line = menu->restart = new MenuButton(TextManager_GetText(D_80361bf8, RESTART_ARENA, 0), 1, PauseMenus_OpenRestart);
        }
    } else {
        menu->restart = 0;
    }
    if (sda_m7010 != 3 && sda_m7010 != 4) {
        if (sda13_m7508 != 0x1e && sda13_m7508 != 0x1f) {
            {
                MenuItem **line = &menu->pause_lines.items[i++];
                *line = menu->exit = new MenuButton(TextManager_GetText(D_80361bf8, OPTION_EXIT, 0), 1, PauseMenus_OpenExit);
            }
        } else {
            menu->exit = 0;
        }
    } else {
        {
            MenuItem **line = &menu->pause_lines.items[i++];
            *line = menu->exit = new MenuButton(TextManager_GetText(D_80361bf8, OPTION_EXIT_SINGLE, 0), 1, PauseMenus_OpenExit);
        }
    }
    menu->pause_menu = new Menu(0, menu->pause_lines.items, i);
    IntArray_Allocate(&menu->options_lines, 0x18, 0);
    i = 0;
    {
        MenuItem **line = &menu->options_lines.items[i++];
        *line = menu->options_title = new MenuButton(TextManager_GetText(D_80361bf8, OPTIONS_TITLE, 0), 0, PauseMenus_NoAction);
    }
    {
        MenuItem **line = &menu->options_lines.items[i++];
        *line = menu->gap;
    }
    {
        MenuItem **line = &menu->options_lines.items[i++];
        *line = menu->gap;
    }
    {
        MenuItem **line = &menu->options_lines.items[i++];
        *line = menu->effect_volume = new MenuSlider(TextManager_GetText(D_80361bf8, OPTION_EFFECT, 0), EFFECT_VOLUME);
    }
    {
        MenuItem **line = &menu->options_lines.items[i++];
        *line = menu->voice_volume = new MenuSlider(TextManager_GetText(D_80361bf8, OPTION_VOICE, 0), VOICE_VOLUME);
    }
    {
        MenuItem **line = &menu->options_lines.items[i++];
        *line = menu->music_volume = new MenuSlider(TextManager_GetText(D_80361bf8, OPTION_MUSIC, 0), MUSIC_VOLUME);
    }
    {
        MenuItem **line = &menu->options_lines.items[i++];
        *line = menu->cutscene_volume = new MenuSlider(TextManager_GetText(D_80361bf8, OPTION_CUTSCENE, 0), CUTSCENE_VOLUME);
    }
    {
        MenuItem **line = &menu->options_lines.items[i++];
        *line = menu->gap;
    }
    {
        MenuItem **line = &menu->options_lines.items[i++];
        *line = menu->subtitles = new MenuChoice(TextManager_GetText(D_80361bf8, OPTION_SUBTITLE, 0), SHOW_SUBTITLES, menu->off_on, 2);
    }
    if (sda_m7010 != 3 && sda_m7010 != 4) {
        {
            MenuItem **line = &menu->options_lines.items[i++];
            *line = menu->tutorial = new MenuChoice(TextManager_GetText(D_80361bf8, OPTION_TUTORIAL, 0), SHOW_TUTORIAL, menu->off_on, 2);
        }
    } else {
        menu->tutorial = 0;
    }
    {
        MenuItem **line = &menu->options_lines.items[i++];
        *line = menu->camera = new MenuChoice(TextManager_GetText(D_80361bf8, OPTION_CAMERA, 0), CAMERA_AXES, menu->camera_axes, 4);
    }
    {
        MenuItem **line = &menu->options_lines.items[i++];
        *line = menu->aim_camera = new MenuChoice(TextManager_GetText(D_80361bf8, OPTION_AIM_CAM, 0), AIM_CAMERA_INVERTED, menu->normal_inverted, 2);
    }
    {
        MenuItem **line = &menu->options_lines.items[i++];
        *line = menu->vibration = new MenuChoice(TextManager_GetText(D_80361bf8, OPTION_VIBRATION_NGC, 0), VIBRATION, menu->off_on, 2);
    }
    {
        MenuItem **line = &menu->options_lines.items[i++];
        *line = menu->gap;
    }
    {
        MenuItem **line = &menu->options_lines.items[i++];
        *line = menu->gap;
    }
    {
        MenuItem **line = &menu->options_lines.items[i++];
        *line = menu->options_back = new MenuButton(TextManager_GetText(D_80361bf8, OPTION_COMMAND_BACK, 0), 1, PauseMenus_BackToPause);
    }
    menu->options_menu = new Menu(menu->pause_menu, menu->options_lines.items, i);
    IntArray_Allocate(&menu->commands_lines, 7, 0);
    i = 0;
    {
        MenuItem **line = &menu->commands_lines.items[i++];
        *line = menu->commands_title = new MenuButton(TextManager_GetText(D_80361bf8, OPTION_COMMAND_LIST, 0), 0, PauseMenus_NoAction);
    }
    {
        MenuItem **line = &menu->commands_lines.items[i++];
        *line = menu->gap;
    }
    {
        MenuItem **line = &menu->commands_lines.items[i++];
        *line = menu->gap;
    }
    {
        MenuItem **line = &menu->commands_lines.items[i++];
        *line = menu->commands = new MenuScrollBox(0x32);
    }
    {
        MenuItem **line = &menu->commands_lines.items[i++];
        *line = menu->gap;
    }
    {
        MenuItem **line = &menu->commands_lines.items[i++];
        *line = menu->gap;
    }
    {
        MenuItem **line = &menu->commands_lines.items[i++];
        *line = menu->commands_back = new MenuButton(TextManager_GetText(D_80361bf8, OPTION_COMMAND_BACK, 0), 1, PauseMenus_BackToPause);
    }
    menu->commands_menu = new Menu(menu->pause_menu, menu->commands_lines.items, i);
    IntArray_Allocate(&menu->restart_lines, 4, 0);
    i = 0;
    {
        MenuItem **line = &menu->restart_lines.items[i++];
        *line = menu->progress_lost = new MenuButton(TextManager_GetText(D_80361bf8, PROGRESS_LOST_WARNING, 0), 0, PauseMenus_NoAction);
    }
    {
        MenuItem **line = &menu->restart_lines.items[i++];
        *line = menu->restart_question = new MenuButton(TextManager_GetText(D_80361bf8, RESTART_ARENA_CONFIRM, 0), 0, PauseMenus_NoAction);
    }
    {
        MenuItem **line = &menu->restart_lines.items[i++];
        *line = menu->restart_no = new MenuButton(TextManager_GetText(D_80361bf8, OPTION_NO, 0), 1, PauseMenus_CancelRestart);
    }
    {
        MenuItem **line = &menu->restart_lines.items[i++];
        *line = menu->restart_yes = new MenuButton(TextManager_GetText(D_80361bf8, OPTION_YES, 0), 1, PauseMenus_ConfirmRestart);
    }
    menu->restart_menu = new Menu(menu->pause_menu, menu->restart_lines.items, i);
    i = 0;
    if (sda_m7010 == 3) {
        IntArray_Allocate(&menu->exit_lines, 4, 0);
        {
            MenuItem **line = &menu->exit_lines.items[i++];
            *line = menu->progress_lost;
        }
        {
            MenuItem **line = &menu->exit_lines.items[i++];
            *line = menu->exit_question = new MenuButton(TextManager_GetText(D_80361bf8, OPTION_REALLY_EXIT_SINGLE, 0), 0, PauseMenus_NoAction);
        }
    } else if (sda_m7010 == 4) {
        IntArray_Allocate(&menu->exit_lines, 3, 0);
        {
            MenuItem **line = &menu->exit_lines.items[i++];
            *line = menu->exit_question = new MenuButton(TextManager_GetText(D_80361bf8, OPTION_REALLY_EXIT_SINGLE, 0), 0, PauseMenus_NoAction);
        }
    } else {
        IntArray_Allocate(&menu->exit_lines, 3, 0);
        {
            MenuItem **line = &menu->exit_lines.items[i++];
            *line = menu->exit_question = new MenuButton(TextManager_GetText(D_80361bf8, OPTION_REALLY_EXIT, 0), 0, PauseMenus_NoAction);
        }
    }
    {
        MenuItem **line = &menu->exit_lines.items[i++];
        *line = menu->exit_no = new MenuButton(TextManager_GetText(D_80361bf8, OPTION_NO, 0), 1, PauseMenus_BackToPause);
    }
    {
        MenuItem **line = &menu->exit_lines.items[i++];
        *line = menu->exit_yes = new MenuButton(TextManager_GetText(D_80361bf8, OPTION_YES, 0), 1, PauseMenus_ConfirmExit);
    }
    menu->exit_menu = new Menu(menu->pause_menu, menu->exit_lines.items, i);
    menu->position_menu = new PositionMenu(menu->options_menu);
    menu->empty_menu = new Menu(menu->options_menu, 0, 0);
    CreateSprites(menu, page);
    slot = 0;
    sprite = 0;
    PlaceMenu(menu->pause_menu, menu, slot, sprite);
    PlaceMenu(menu->options_menu, menu, slot, sprite);
    PlaceMenu(menu->restart_menu, menu, slot, sprite);
    PlaceMenu(menu->exit_menu, menu, slot, sprite);
    PlaceMenu(menu->position_menu, menu, slot, sprite);
    PlaceMenu(menu->empty_menu, menu, slot, sprite);
    PlaceMenu(menu->commands_menu, menu, slot, sprite);
    Next(slot, sprite);   /* the menus share slot 0 */
    PlaceLine(menu->objectives, menu, slot, sprite);
    PlaceLine(menu->commands, menu, slot, sprite);
    PlaceLine(menu->subtitles, menu, slot, sprite);
    Skip(slot, sprite, 2);
    if (menu->tutorial) {
        PlaceLine(menu->tutorial, menu, slot, sprite);
        Skip(slot, sprite, 2);
    }
    PlaceLine(menu->music_volume, menu, slot, sprite);
    Skip(slot, sprite, 6);
    PlaceLine(menu->voice_volume, menu, slot, sprite);
    Skip(slot, sprite, 6);
    PlaceLine(menu->effect_volume, menu, slot, sprite);
    Skip(slot, sprite, 6);
    PlaceLine(menu->cutscene_volume, menu, slot, sprite);
    Skip(slot, sprite, 6);
    PlaceLine(menu->camera, menu, slot, sprite);
    Skip(slot, sprite, 2);
    PlaceLine(menu->aim_camera, menu, slot, sprite);
    Skip(slot, sprite, 2);
    PlaceLine(menu->vibration, menu, slot, sprite);
    Skip(slot, sprite, 2);
    return menu;
}

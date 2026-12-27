/* 800e83ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Toggle__9GamePauseFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Display;
struct Menus;
struct Mission;
/* state manager of the game (800db568) */
struct GameState {
    char p0[0x7c];
    int state;
    u8 IsOver() const { return state != 0 && state != 6; }
};
/* the debug menu (800e9d48); the items have their names in the table at 0x8031d160 */
struct DebugMenu {
    char p0[0x65];
    u8 toggleUI;      /* item 61, "Toggle UI" */
};
extern "C" {
extern GameState D_8038d3c8;
extern Mission D_8038d9e0;
extern DebugMenu D_803a64dc;
extern void *D_804575a0[];
extern Menus *sda_m7500;
extern Display *sda_m7504;
void Hide__7DisplayFv(Display *);
void Objectives_FillMenu(GameState *);
void PauseMenus_Open(Menus *);
void SceneLighting_EnableBlur(Mission *);
void Display_Show(Display *);
void Objectives_OnMenuClosed(GameState *);
void DebugMenu_Close(DebugMenu *);
void PauseMenus_Close(Menus *);
void SceneLighting_DisableBlur(Mission *);
}
/* the pause of the game: Start button, pad pulled out, 120 s without input (800e80e8); the debug menu uses it too */
struct GamePause {
    u8 paused;
    u8 x1;
    u8 wasPaused;
    u8 delay;
    /* 0x800e82c8 */
    void Pause() {
        if (!paused) {
            Hide__7DisplayFv(sda_m7504);
            Objectives_FillMenu(&D_8038d3c8);
            PauseMenus_Open(sda_m7500);
            SceneLighting_EnableBlur(&D_8038d9e0);
            paused = 1;
        }
    }
    /* 0x800e832c */
    void Resume() {
        if (paused) {
            if (!D_804575a0[0] && !D_8038d3c8.IsOver() && !D_803a64dc.toggleUI) Display_Show(sda_m7504);
            Objectives_OnMenuClosed(&D_8038d3c8);
            DebugMenu_Close(&D_803a64dc);
            PauseMenus_Close(sda_m7500);
            SceneLighting_DisableBlur(&D_8038d9e0);
            paused = 0;
        }
    }
    void Toggle();
};
void GamePause::Toggle() {
    if (paused) {
        Resume();
    } else if (!D_8038d3c8.IsOver()) {
        Pause();
    }
    wasPaused = paused;
}

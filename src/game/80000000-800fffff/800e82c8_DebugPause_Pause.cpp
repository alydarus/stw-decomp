/* 800e82c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Pause__10DebugPauseFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Display;
struct Menus;
struct Mission;
/* state manager of the game (800db568) */
struct GameState {
    char p0[0x7c];
    int state;
    u8 IsOver() const { return state != 0 && state != 6; }
};
extern "C" {
extern GameState D_8038d3c8;
extern Mission D_8038d9e0;
extern Menus *sda_m7500;
extern Display *sda_m7504;
void Hide__7DisplayFv(Display *);
void Objectives_FillMenu(GameState *);
void PauseMenus_Open(Menus *);
void fn_800dfb8c(Mission *);
}
/* stops the game for the debug menu */
struct DebugPause {
    u8 paused;
    u8 x1;
    u8 wasPaused;
    u8 delay;
    void Pause();
};
void DebugPause::Pause() {
    if (!paused) {
        Hide__7DisplayFv(sda_m7504);
        Objectives_FillMenu(&D_8038d3c8);
        PauseMenus_Open(sda_m7500);
        fn_800dfb8c(&D_8038d9e0);
        paused = 1;
    }
}

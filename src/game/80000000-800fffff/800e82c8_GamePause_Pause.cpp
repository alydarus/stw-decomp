/* 800e82c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Pause__9GamePauseFv */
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
void SceneLighting_EnableBlur(Mission *);
}
/* the pause of the game: Start button, pad pulled out, 120 s without input (800e80e8); the debug menu uses it too */
struct GamePause {
    u8 paused;
    u8 x1;
    u8 wasPaused;
    u8 delay;
    void Pause();
};
void GamePause::Pause() {
    if (!paused) {
        Hide__7DisplayFv(sda_m7504);
        Objectives_FillMenu(&D_8038d3c8);
        PauseMenus_Open(sda_m7500);
        SceneLighting_EnableBlur(&D_8038d9e0);
        paused = 1;
    }
}

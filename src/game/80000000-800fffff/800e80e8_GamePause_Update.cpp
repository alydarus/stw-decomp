/* 800e80e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__9GamePauseFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Menus;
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
    char p66[0x8e - 0x66];
    u8 singleStep;    /* item 102, "Single Step" */
};
/* the buttons of a pad (PADStatus.button) */
struct PadStatus {
    u8 x0 : 3, start : 1, y : 1, x : 1, b : 1, a : 1;
    u8 x8 : 1, l : 1, r : 1, z : 1, up : 1, down : 1, right : 1, left : 1;
    char p2[10];
};
extern "C" PadStatus D_80385970[];    /* the pads now */
extern "C" PadStatus D_80385940[];    /* the pads last frame */
struct PadList {
    int *first;
    int count;
    bool StartPressed() const {
        if (count >= 0) return D_80385970[*first].start && !D_80385940[*first].start;
        return false;
    }
};
struct Game { char p0[0x20]; PadList *pads; };
extern "C" {
extern Game D_80365d8c;
extern GameState D_8038d3c8;
extern DebugMenu D_803a64dc;
extern Menus *sda_m7500;
u8 Pad_IsConnected(int pad);    /* a pad is connected */
void Build__9DebugMenuFv(DebugMenu *);    /* Build */
void Update__9DebugMenuFv(DebugMenu *);    /* Update */
void PauseMenus_Update(Menus *);
}
/* the pause of the game: Start button, pad pulled out, 120 s without input (800e80e8); the debug menu uses it too */
struct GamePause {
    u8 paused;
    u8 x1;
    u8 wasPaused;
    u8 delay;
    void Pause();     /* 0x800e82c8 */
    void Toggle();    /* 0x800e83ec */
    void Update();
};
void GamePause::Update() {
    Game *game = &D_80365d8c;    /* the DOL loads the address before the first test (0x800e80f0) */
    if (!paused && D_803a64dc.singleStep) paused = 1;
    if (!Pad_IsConnected(*game->pads->first) && !D_8038d3c8.IsOver()) {
        if (delay) {
            delay--;
        } else {
            Pause();
        }
    }
    if (game->pads->StartPressed()) {
        Toggle();
    } else if (wasPaused && wasPaused != paused) {
        paused = 1;
        Build__9DebugMenuFv(&D_803a64dc);
    }
    if (paused) {
        Update__9DebugMenuFv(&D_803a64dc);
        PauseMenus_Update(sda_m7500);
        if (D_8038d3c8.IsOver()) Toggle();
    }
}

/* 800d5fc0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PauseMenus_ConfirmExit */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct GameState; /* state manager of the game (800db568) */
struct Menus;
struct Scene { char p0[0x18]; u32 checkpoint; };
struct SaveGame { char p0[0x1c]; u32 checkpoint; };
extern "C" SaveGame D_803a7b14;
extern Scene *sda_m602c;
extern int sda_m7010;
extern void *sda_m74e0;
extern Menus *sda_m7500;
extern "C" GameState D_8038d3c8;
extern "C" void PauseMenus_Close(Menus *);
extern "C" void GameState_Restart(GameState *, u8);
extern "C" void GameState_RequestQuit(GameState *);
extern "C" void HighScores_Insert(int);
extern "C" void PauseMenus_ConfirmExit() {
    if (sda_m74e0) {
        PauseMenus_Close(sda_m7500);
        if (sda_m7010 == 1) {
            if (D_803a7b14.checkpoint == 999 && sda_m602c) D_803a7b14.checkpoint = sda_m602c->checkpoint;
            sda_m7010 = 2;
        } else if (sda_m7010 == 3) {
            HighScores_Insert(0);
        }
        GameState_RequestQuit(&D_8038d3c8);
    } else {
        GameState_Restart(&D_8038d3c8, 1);
    }
}

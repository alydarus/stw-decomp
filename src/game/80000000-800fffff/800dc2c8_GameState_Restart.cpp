/* 800dc2c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GameState_Restart */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
/* state manager of the game (800db568) */
struct GameState { char p0[0x7c]; int state; char p80[4]; void *scene; };
extern void *sda_m602c;
extern void *sda_m6030;
extern "C" void Checkpoint_ClearSceneSave();
extern "C" void Checkpoint_ClearAll();
extern "C" void GameState_Restart(GameState *m, u8 restart) {
    m->state = 6;
    if (restart) {
        Checkpoint_ClearAll();
        sda_m6030 = 0;
        m->scene = sda_m602c;
    } else if (sda_m6030) {
        Checkpoint_ClearSceneSave();
        m->scene = sda_m6030;
    } else {
        Checkpoint_ClearAll();
        m->scene = sda_m602c;
    }
}

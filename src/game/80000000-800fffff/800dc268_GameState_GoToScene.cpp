/* 800dc268 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GameState_GoToScene */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
/* state manager of the game (800db568) */
struct GameState { char p0[0x7c]; int state; char p80[4]; void *scene; };
struct DebugMenu { char p0[0x10b]; u8 dontReset; }; /* item 227, "Don't reset on debug skips" */
extern "C" DebugMenu D_803a64dc;
extern "C" void Checkpoint_SaveForSceneChange();
extern "C" void Checkpoint_ClearAll();
extern "C" void GameState_GoToScene(GameState *m, void *scene, u8 reset) {
    m->state = 6;
    if (reset && !D_803a64dc.dontReset) Checkpoint_ClearAll();
    else Checkpoint_SaveForSceneChange();
    m->scene = scene;
}

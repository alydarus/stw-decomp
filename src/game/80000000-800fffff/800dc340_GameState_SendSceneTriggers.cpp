/* 800dc340 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GameState_SendSceneTriggers; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

struct EventQueue;
/* state manager of the game (800db568) */
struct GameState { char p0[0x84]; void *scene; };
extern "C" EventQueue D_8035b330;
extern "C" void EntityManager_flush_and_restore_checkpoint(EventQueue *, void *);
extern "C" void GameState_SendSceneTriggers(GameState *m) {
    if (m->scene) EntityManager_flush_and_restore_checkpoint(&D_8035b330, m->scene);
}

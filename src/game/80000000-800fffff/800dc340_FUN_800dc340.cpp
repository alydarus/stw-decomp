/* 800dc340 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800dc340; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

struct EventQueue;
/* state manager of the game (800db568) */
struct GameState { char p0[0x84]; void *scene; };
extern "C" EventQueue D_8035b330;
extern "C" void EntityManager_send_queued_triggers(EventQueue *, void *);
extern "C" void fn_800dc340(GameState *m) {
    if (m->scene) EntityManager_send_queued_triggers(&D_8035b330, m->scene);
}

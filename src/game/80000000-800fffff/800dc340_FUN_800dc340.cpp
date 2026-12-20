/* 800dc340 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800dc340 */
//CPP
#include "match/ctx.h"

struct EventQueue;
/* state manager of the game (800db568) */
struct GameState { char p0[0x84]; void *scene; };
extern "C" EventQueue D_8035b330;
extern "C" void fn_8006b580(EventQueue *, void *);
extern "C" void fn_800dc340(GameState *m) {
    if (m->scene) fn_8006b580(&D_8035b330, m->scene);
}

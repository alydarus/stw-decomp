/* 80056720 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerProgress_StopArrowEffect; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   handle: 80056694 stores what 80275374 returns there, 80056720 gives it back to 802755d0; -1 is none.
   pool: the object at +0x134 that both calls take (the parameter name in 80275374). */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
struct Progress {
    char p0[0x2f4];
    int handle;
};
struct Game {
    char p0[0x134];
    char pool[4];
};
extern Game *sda_m69c0;
extern "C" void CharacterFires_Stop(void *, int *);
extern "C" void PlayerProgress_StopArrowEffect(Progress *p) {
    if (p->handle != -1) CharacterFires_Stop(sda_m69c0->pool, &p->handle);
}

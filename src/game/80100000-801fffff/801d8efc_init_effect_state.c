/* init_effect_state @ 801d8efc  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801d90c4 writes mode, kind, previous order and target at +0x54..60
 * and starts the timer at +0x64. GC 801d9610 subtracts the frame delta from that timer. */
#include "match/ctx.h"

typedef struct Reaction {
    char p0[0x54];
    int mode;
    int kind;
    struct Order *prev;
    struct Character *target;
    f32 timer;
} Reaction;

int fn_801d9030(Reaction *, int);

void fn_801d8efc(Reaction *reaction)
{
    reaction->timer = 2.5f;
    reaction->target = NULL;
    reaction->mode = fn_801d9030(reaction, 0);
    reaction->kind = 6;
    reaction->prev = NULL;
}

/* GameState_RequestQuit @ 800dc3f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800dc268 writes GameState.state at +0x7c and 800db568 dispatches case 4 on the same word. */
#include "match/ctx.h"

typedef struct GameState {
    char p0[0x7c];
    int state;
} GameState;

void GameState_RequestQuit(GameState *game) {
    if (game->state == 0)
        game->state = 4;
}

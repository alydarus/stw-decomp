/* GameState_SwitchLevel @ 800dc40c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800db568 passes +0x78 in state 5 to 8006b310, which looks up that name with 80075044. 800dc268 identifies GameState.state. */
#include "match/ctx.h"

typedef struct GameState {
    char p0[0x78];
    const char *name;
    int state;
    char *text;
} GameState;

void GameState_SwitchLevel(GameState *game, const char *name) {
    if (game->state == 0) {
        game->name = name;
        game->state = 5;
    }
}

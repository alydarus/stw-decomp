/* GameState_MissionSuccess @ 800dc3bc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800dc268 identifies GameState.state. In 800db568 the word at +0x80 is the text argument of 80077eb8 for states 1 and 2. */
#include "match/ctx.h"

typedef struct GameState {
    char p0[0x78];
    const char *name;
    int state;
    char *text;
} GameState;

void GameState_MissionSuccess(GameState *game, char *text) {
    if (game->state == 0) {
        game->text = text;
        game->state = 1;
    }
}

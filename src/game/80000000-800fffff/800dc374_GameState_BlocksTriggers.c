/* GameState_BlocksTriggers @ 800dc374  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800dc268 identifies GameState.state. 800df410 places slowDown at +0x112c and 800e18cc sets done at +0x14. */
#include "match/ctx.h"

typedef struct GameState {
    char p0[0x7c];
    int state;
} GameState;
typedef struct SlowDown { f32 speed, end, low, pos; u8 active; int done; f32 rate, back; } SlowDown;

typedef struct SceneLighting {
    char p0[0x112c];
    SlowDown slowDown;
} SceneLighting;

extern SceneLighting D_8038D9E0;

int GameState_BlocksTriggers(GameState *game) {
    int state = game->state;
    if (state == 1 || state == 5)
        return D_8038D9E0.slowDown.done != 0;
    return state != 0 && state != 6;
}

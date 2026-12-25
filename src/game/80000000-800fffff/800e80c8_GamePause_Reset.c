/* GamePause_Reset @ 800e80c8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800e80e8 reads GamePause.paused, wasPaused and delay. 800e83ec copies paused to wasPaused. GC 800e80d8 and 800e80dc both clear +2. */
#include "match/ctx.h"

typedef struct GamePause {
    u8 paused, x1, wasPaused, delay;
} GamePause;

void GamePause_Reset(GamePause *pause) {
    pause->paused = 0;
    pause->x1 = 0;
    pause->wasPaused = 0;
    pause->wasPaused = 0;
    pause->delay = 10;
}

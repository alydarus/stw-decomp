/* FUN_800e19fc @ 800e19fc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800dfc08 passes the Glow at +0x1160. 800df410 tests active and 800e1a10 uses done to select the falling phase. */
#include "match/ctx.h"

typedef struct Glow { f32 pos; int done; u8 active; } Glow;

void fn_800e19fc(Glow *glow) {
    glow->active = 0;
    glow->done = 1;
}

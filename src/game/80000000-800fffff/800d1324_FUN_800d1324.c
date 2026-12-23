/* FUN_800d1324 @ 800d1324  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800d1374 checks Banner.shown, advances age by dt and stores the text handle released by 800d15d8. Byte +9 is unidentified. */
#include "match/ctx.h"

typedef struct Banner {
    void *text;
    f32 age;
    u8 shown, x9;
    int handle;
} Banner;

void __ct__8Part1c34Fv(Banner *banner) {
    banner->text = NULL;
    banner->age = 0.0f;
    banner->shown = 0;
    banner->handle = -1;
    banner->x9 = 0;
}

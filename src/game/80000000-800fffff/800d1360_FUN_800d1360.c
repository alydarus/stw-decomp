/* FUN_800d1360 @ 800d1360  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800d1374 checks Banner.shown, advances age by dt and stores the text handle released by 800d15d8. Byte +9 is unidentified. */
#include "match/ctx.h"

typedef struct Banner {
    void *text;
    f32 age;
    u8 shown, x9;
    int handle;
} Banner;

void Start__17TextLine_800d15d8Fv(Banner *banner) {
    banner->shown = 1;
    banner->x9 = 0;
}

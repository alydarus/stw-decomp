/* MenuButton_Hide @ 800d1f14  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800d1e4c stores the result of 80077eb8 at +0x1c. 800765fc releases that handle for font 0. */
#include "match/ctx.h"

typedef struct O_800d1e4c {
    char p0[0x1c];
    int handle;
} O_800d1e4c;

typedef struct Texts Texts;
extern Texts D_80361BF8;
void TextManager_RemoveText(Texts *texts, int handle, u32 font);

void Hide__10MenuButtonFv(O_800d1e4c *o) {
    TextManager_RemoveText(&D_80361BF8, o->handle, 0);
    o->handle = -1;
}

/* MenuCaption_Hide @ 800d2134  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800d2064 tests text at +0x18 and stores the result of 80077eb8 at +0x1c. 800765fc takes that handle. */
#include "match/ctx.h"

typedef struct O_800d2064 {
    char p0[0x14];
    f32 scale;
    char *text;
    int handle;
} O_800d2064;

typedef struct Texts Texts;
extern Texts D_80361BF8;
void TextManager_RemoveText(Texts *texts, int handle, u32 font);

void Hide__11MenuCaptionFv(O_800d2064 *o) {
    if (o->text != NULL) {
        TextManager_RemoveText(&D_80361BF8, o->handle, 0);
        o->handle = -1;
    }
}

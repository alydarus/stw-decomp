/* MenuCaption_SetText @ 800d205c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800d2008 calls this setter. 800d2064 passes +0x18 as text and +0x14 as scale to 80077eb8 and saves its handle at +0x1c. */
#include "match/ctx.h"

typedef struct O_800d2064 {
    char p0[0x14];
    f32 scale;
    char *text;
    int handle;
} O_800d2064;

void MenuCaption_SetText(O_800d2064 *o, char *text) {
    o->text = text;
}

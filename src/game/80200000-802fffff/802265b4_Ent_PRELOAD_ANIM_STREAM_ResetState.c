/* Ent_PRELOAD_ANIM_STREAM_ResetState @ 802265b4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x94 of the class table 80339bf0 (Ent_UNKNOWN_180). */
#include "match/ctx.h"
extern void *sda_m6710; extern void *sda_m6518;
typedef struct { char p0[0x24]; u8 x24[4]; u8 x28, x29, x2a; char p2b; int x2c[4]; u8 x3c; } NameChecklist;
void Ent_PRELOAD_ANIM_STREAM_ResetState(NameChecklist *list) {
    int i;
    for (i = 0; i < 4; i++) {
        list->x2c[i] = 0;
        list->x24[i] = 0xff;
    }
    if (list->x3c) {
        sda_m6710 = 0;
        sda_m6518 = 0;
    }
    list->x2a = 0;
    list->x3c = 0;
    list->x29 = list->x28;
}

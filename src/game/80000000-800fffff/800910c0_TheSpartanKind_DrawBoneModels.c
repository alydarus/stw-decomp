/* TheSpartanKind_DrawBoneModels @ 800910c0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Queues the shown items for drawing unless the Spartan is turned to stone (vtable slot +0x64).
   TheSpartanKind: 8005b5ac builds this class for character type 0 (CT_THE_SPARTAN) only, and its constructor 800910f0 loads
   "DATA\CHR_MDLS\SPARTAN\".
   stone: 8008e85c sets +0x4d when 8005c4a4 turns the kind to stone. */
#include "match/ctx.h"

typedef struct ItemList { char p0[0x2b8]; } ItemList;    /* constructor 8009171c */
typedef struct {
    char p0[0x4d];
    u8 stone;
    char p4e[0x58a8 - 0x4e];
    ItemList items;
} TheSpartanKind;

void ItemList_Draw(ItemList *);

void DrawBoneModels__14TheSpartanKindFv(TheSpartanKind *kind) {
    if (kind->stone == 0) {
        ItemList_Draw(&kind->items);
    }
}

/* MasterFlipbookList_Draw @ 800648e4 EXACT GC/2.7 -O4,s -str pool (hand, smA.py); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Fields: same body as the switched figure list drawn inline in 80064954; the switch is the array "static geometry master settings" (80062b00) and 80063398 fills in pointers to flipbooks. */
#include "match/ctx.h"
/* +0x48 is the model selected by 800610dc and passed to 800808b8. */
typedef struct StaticModel StaticModel;
typedef struct Flipbook { char p0[0x48]; StaticModel *model; } Flipbook;
/* flipbooks that are drawn only while their master is switched on */
typedef struct MasterFlipbook { int master; Flipbook *flipbook; } MasterFlipbook;
typedef struct MasterFlipbookList { u32 count; MasterFlipbook entry[1]; } MasterFlipbookList;
extern u8 *sda13_m75a0;    /* static geometry master settings */
extern void DrawList_AddTransformed(StaticModel *model, Flipbook *flipbook);
void Draw__18MasterFlipbookListFv(MasterFlipbookList *list) {
    MasterFlipbook *entry = list->entry;
    u32 i;
    for (i = 0; i < list->count; entry++, i++) {
        if (sda13_m75a0[entry->master]) {
            Flipbook *flipbook = entry->flipbook;
            StaticModel *model = flipbook->model;
            if (model) DrawList_AddTransformed(model, flipbook);
        }
    }
}

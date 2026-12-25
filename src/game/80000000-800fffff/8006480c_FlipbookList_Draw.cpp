/* 8006480c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FlipbookList_Draw; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Fields: same body as the figure list drawn inline in 80064954 and 80064cbc; 80063398 fills these lists with pointers to 0x68-byte flipbooks (+0x170 of 80359ce0). */
//CPP
#include "match/ctx.h"
/* +0x48 is the model selected by 800610dc and passed to 800808b8. */
typedef struct StaticModel StaticModel;
typedef struct Flipbook { char p0[0x48]; StaticModel *model; } Flipbook;
struct FlipbookList {
    u32 count;
    Flipbook *item[1];
};
extern "C" void DrawList_AddTransformed(StaticModel *model, Flipbook *flipbook);
extern "C" void Draw__12FlipbookListFv(FlipbookList *list) {
    Flipbook **next = list->item;
    for (u32 i = 0; i < list->count; i++) {
        Flipbook *flipbook = *next++;
        if (flipbook->model) DrawList_AddTransformed(flipbook->model, flipbook);
    }
}

/* 80065004 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Flipbook_Draw; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Fields: loop body of 8006480c, whose lists hold flipbooks (80063398); +0x48 is the model picked by Flipbook_Think (800610dc). */
//CPP
#include "match/ctx.h"
/* +0x48 is the model selected by 800610dc and passed to 800808b8. */
typedef struct StaticModel StaticModel;
typedef struct Flipbook { char p0[0x48]; StaticModel *model; } Flipbook;
extern "C" void DrawList_AddTransformed(StaticModel *model, Flipbook *flipbook);
extern "C" void Draw__8FlipbookFv(Flipbook *flipbook) {
    if (flipbook->model) DrawList_AddTransformed(flipbook->model, flipbook);
}

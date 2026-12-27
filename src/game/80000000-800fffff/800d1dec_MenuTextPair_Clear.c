/* release_two @ 800d1dec  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Name: removes both texts of the pair; stands right after MenuTextPair_Draw in the class table. */
/* 800d1bfc stores two 80077eb8 return values at +0x1c and +0x24. 800765fc takes a text handle and font index. */
#include "match/ctx.h"

typedef struct O_800d1bfc {
    char p0[0x1c];
    int firstHandle;
    char p20[4];
    int secondHandle;
} O_800d1bfc;

typedef struct Texts Texts;
extern Texts D_80361BF8;
void TextManager_RemoveText(Texts *texts, int handle, u32 font);

void Hide__12MenuTextPairFv(O_800d1bfc *o) {
    TextManager_RemoveText(&D_80361BF8, o->firstHandle, 0);
    o->firstHandle = -1;
    TextManager_RemoveText(&D_80361BF8, o->secondHandle, 0);
    o->secondHandle = -1;
}

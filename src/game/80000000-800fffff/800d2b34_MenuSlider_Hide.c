/* 800d2b34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MenuSlider_Hide; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800d2194 stores the title text handle at +0x20 and fills six slots from +0x18. 800d2e10 uses this Menu layout and packs size at vertex +0xc. */
#include "match/ctx.h"

typedef struct { f32 x, y, z; int size; } Vtx;
typedef struct { Vtx *vertices; u16 n, first; } Slot;
typedef struct {
    char p0[0x14];
    Slot *slot;
    u32 idx;
    int title;
    int titleText;
} Menu;

extern char D_80361bf8[];
void TextManager_RemoveText(void *, int, int);

void Hide__10MenuSliderFv(Menu *menu)
{
    Slot *slot;
    u32 index;
    int i;

    TextManager_RemoveText(D_80361bf8, menu->titleText, 0);
    menu->titleText = -1;
    index = menu->idx;
    slot = menu->slot;
    for (i = 0; i < 6; i++) {
        if (index == 16) {
            index = 0;
            slot++;
        }
        (slot->vertices + slot->first)[index++].size = -1;
    }
}

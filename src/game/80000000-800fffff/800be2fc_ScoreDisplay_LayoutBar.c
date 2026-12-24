/* 800be2fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ScoreDisplay_LayoutBar */
#include "match/score_display.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern const u8 D_802f60a8[];


void ScoreDisplay_LayoutBar(ScoreDisplay *score, SpriteSlot **tab, int i, u32 n)
{
    SpriteSlot *e;
    u32 k;
    score->sweep.slot = *tab + i;
    score->sweep.index = n;
    k = score->sweep.index - (score->sweep.index & ~15);
    e = score->sweep.slot; e = e + (score->sweep.index >> 4);
    SpriteSetUv(e, k, ((u8 *)D_802f60a8)[0x5c], ((u8 *)D_802f60a8)[0x5d], ((u8 *)D_802f60a8)[0x5e], ((u8 *)D_802f60a8)[0x5f]);
    score->sweep_width = D_802f60a8[0x5e] - D_802f60a8[0x5c] + 1;
    score->sweep_height = D_802f60a8[0x5f] - D_802f60a8[0x5d] + 1;
    *SpriteAngleAt(e, k) = 0;
    SpriteSetColour(e, k, 0x80, 0x80, 0x80, 0x80);
}

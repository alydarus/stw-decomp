/* 800be2fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800be2fc */
#include "match/sprite_block.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char p[8]; SpriteSlot *slot; u32 index; char p10[0x48]; int width; int height; } O;
extern const u8 D_802f60a8[];


void fn_800be2fc(O *o, SpriteSlot **tab, int i, u32 n)
{
    SpriteSlot *e;
    u32 k;
    o->slot = *tab + i;
    o->index = n;
    k = o->index - (o->index & ~15);
    e = o->slot; e = e + (o->index >> 4);
    SpriteSetUv(e, k, ((u8 *)D_802f60a8)[0x5c], ((u8 *)D_802f60a8)[0x5d], ((u8 *)D_802f60a8)[0x5e], ((u8 *)D_802f60a8)[0x5f]);
    o->width = D_802f60a8[0x5e] - D_802f60a8[0x5c] + 1;
    o->height = D_802f60a8[0x5f] - D_802f60a8[0x5d] + 1;
    *SpriteAngleAt(e, k) = 0;
    SpriteSetColour(e, k, 0x80, 0x80, 0x80, 0x80);
}

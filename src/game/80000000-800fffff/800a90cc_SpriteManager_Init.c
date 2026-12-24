/* SpriteManager_Init @ 800a90cc  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5) */
/* Xbox pair 0x16d5c0: once only (byte +0 clear), zero the count +4 and high-water mark +8, clear the
   0x4b0 slots from +0xc (rep stosd), add the first entry and set the byte. The Xbox inlines the add (new 0x1a0,
   slots[count] = p, count++, raise +8); GC calls 800a91e4 with the same object in r3, so it is declared with
   the list pointer here (issue #14; the catalogue line says int r3). */
#include "match/ctx.h"

typedef struct List_800a90cc {
    u8 init;
    char pad1[3];
    s32 count;
    s32 high;
    void *slot[0x4b0];
} List_800a90cc;

extern void SpriteManager_AddDefaultSheet(List_800a90cc *l);

void SpriteManager_Init(List_800a90cc *l) {
    int i;

    if (l->init) {
        return;
    }
    l->count = 0;
    l->high = 0;
    for (i = 0; i < 0x4b0; i++) {
        l->slot[i] = 0;
    }
    SpriteManager_AddDefaultSheet(l);
    l->init = 1;
}

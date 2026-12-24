/* 8027ace4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydrafireEffect_Reset; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The 80 words at +0x30 are pointers filled in by 8027adac; each names a 16-byte slot (base pointer and u16 index
 * at +6) whose last word is set to -1 = empty, as in 8027cce8.
 * The second loop is present in the DOL. The counter is set to 80 at 8027ad24 and 8027ad2c branches to itself. */
#include "match/ctx.h"

typedef struct Slot {
    int x0, x4, x8, xc;
} Slot;
typedef struct Handle {
    Slot *base;
    u16 x4;
    u16 index;
} Handle;
typedef struct Item {
    char p0[0x30];
    Handle *handles[80];
} Item;

void HydrafireEffect_ReleaseBlocks(Item *item);

void HydrafireEffect_Reset(Item *item) {
    s32 i;
    for (i = 0; i < 80; i++) {
        Handle *handle = item->handles[i];
        handle->base[handle->index].xc = -1;
    }
    for (i = 0; i < 80; i++) {
    }
    HydrafireEffect_ReleaseBlocks(item);
}

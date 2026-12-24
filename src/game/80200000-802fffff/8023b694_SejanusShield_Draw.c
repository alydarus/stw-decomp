/* SejanusShield_Draw @ 8023b694 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) for i<N: elem ptr = base+i*S; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8023bd68 constructs 20 entries of stride 0x6c. GC 8023b950 initializes the
 * two words read by 800808b8 as Key.value and Key.list. GC 8023bcfc sets the
 * vtable at +8. The second argument at 8023b6b4 points just past it. */
#include "match/ctx.h"

typedef struct Key {
    s32 value;
    s32 list;
} Key;

void DrawList_AddTransformed(const Key *key, void *data);

typedef struct {
    Key key;
    void *vtable;
    u8 xc[0x6c - 0xc];
} Entry_8023bcfc;

void SejanusShield_Draw(Entry_8023bcfc entries[20])
{
    s32 i;

    for (i = 0; i < 20; i++) {
        Entry_8023bcfc *entry = &entries[i];
        DrawList_AddTransformed(&entry->key, entry->xc);
    }
}

/* SejanusTeleportEffect_Draw @ 8023c27c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8023c4e0 sets the two words at +0x18 used as Key.value and Key.list by
 * 800808b8. GC 8023c6f8 installs the vtable at +0x20. The second argument
 * points to the colour bytes at +0x24 written by 8023bf78. */
#include "match/ctx.h"

typedef struct Key {
    s32 value;
    s32 list;
} Key;

void DrawList_AddTransformed(const Key *key, void *data);

typedef struct {
    u8 pad0[0x18];
    Key key;
    void *vtable;
    u8 colour[4];
    u8 pad28[0x6c - 0x28];
} Entry_8023c4e0;

void SejanusTeleportEffect_Draw(Entry_8023c4e0 *entry)
{
    DrawList_AddTransformed(&entry->key, entry->colour);
}

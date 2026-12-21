/* FUN_80258be8 @ 80258be8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8001ef08 uses the same ActivitySlot layout. 8001e6fc returns the slot and 80259c7c takes its +0x80 owner. */
#include "match/ctx.h"

struct Character;
typedef struct ActivitySlot {
    char storage[0x80];
    struct Character *owner;
} ActivitySlot;

void fn_8001e6c4(void *activity);
void *fn_8001e6fc(u32 size, void *storage);
void fn_80259c7c(void *activity, struct Character *owner, u8 flag);
void fn_80022bb8(void *activity, int);

void fn_80258be8(ActivitySlot *slot, u8 flag)
{
    void *activity;

    fn_8001e6c4(slot->storage);
    activity = fn_8001e6fc(0x18, slot->storage);
    if (activity != NULL)
        fn_80259c7c(activity, slot->owner, flag);
    fn_80022bb8(slot->storage, 0);
}

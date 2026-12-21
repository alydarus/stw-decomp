/* FUN_80258ca0 @ 80258ca0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8001ef08 uses the same ActivitySlot layout. 8001e6fc returns the slot and 8025adfc takes its +0x80 owner. */
#include "match/ctx.h"

struct V4;
struct Character;
typedef struct ActivitySlot {
    char storage[0x80];
    struct Character *owner;
} ActivitySlot;

void fn_8001e6c4(void *activity);
void *fn_8001e6fc(u32 size, void *storage);
void fn_8025adfc(void *activity, struct Character *owner, const struct V4 *position);
void fn_80022bb8(void *activity, int);

void fn_80258ca0(ActivitySlot *slot, const struct V4 *position)
{
    void *activity;

    fn_8001e6c4(slot->storage);
    activity = fn_8001e6fc(0x2c, slot->storage);
    if (activity != NULL)
        fn_8025adfc(activity, slot->owner, position);
    fn_80022bb8(slot->storage, 0);
}

/* FUN_80258cfc @ 80258cfc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8001ef08 uses the same ActivitySlot layout. 8001e6fc returns the slot and 8025ba00 takes its +0x80 owner. */
#include "match/ctx.h"

struct Q;
struct Character;
typedef struct ActivitySlot {
    char storage[0x80];
    struct Character *owner;
} ActivitySlot;

void fn_8001e6c4(void *activity);
void *fn_8001e6fc(u32 size, void *storage);
void fn_8025ba00(void *activity, struct Character *owner, struct Q *target);
void fn_80022bb8(void *activity, int);

void fn_80258cfc(ActivitySlot *slot, struct Q *target)
{
    void *activity;

    fn_8001e6c4(slot->storage);
    activity = fn_8001e6fc(0x1c, slot->storage);
    if (activity != NULL)
        fn_8025ba00(activity, slot->owner, target);
    fn_80022bb8(slot->storage, 0);
}

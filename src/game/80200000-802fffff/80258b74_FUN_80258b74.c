/* FUN_80258b74 @ 80258b74  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8001ef08 uses the same ActivitySlot layout. 8001e6fc returns the slot and 80258dac takes its +0x80 owner.
   8025dd8c supplies the float forwarded in f1 here, unused by 80258dac. */
#include "match/ctx.h"

struct T6;
struct Character;
typedef struct ActivitySlot {
    char storage[0x80];
    struct Character *owner;
} ActivitySlot;

void fn_8001e6c4(void *activity);
void *fn_8001e6fc(u32 size, void *storage);
void fn_80258dac(void *activity, struct Character *owner, struct T6 *target, s16 count, f32 value);
void fn_80022bb8(void *activity, int);

void fn_80258b74(ActivitySlot *slot, struct T6 *target, s16 count, f32 value)
{
    void *activity;

    fn_8001e6c4(slot->storage);
    activity = fn_8001e6fc(0x3c, slot->storage);
    if (activity != NULL)
        fn_80258dac(activity, slot->owner, target, count, value);
    fn_80022bb8(slot->storage, 0);
}

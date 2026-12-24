/* Actaa_RideLadon_try_set_action @ 801ea564  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801ea19c and 801ea25c supply r3-r6, forwarded to 801ecc7c for Activity.id 170 (gc_types.h, 801ea508). */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/gc_types.h"

void Actaa_RideLadon_set_action(ActivitySlot *, Character *, u32, s32);

void Actaa_RideLadon_try_set_action(ActivitySlot *activity, Character *other, u32 arg2, s32 arg3) {
    if (activity->data.id == 0xaa) {
        Actaa_RideLadon_set_action(activity, other, arg2, arg3);
    }
}

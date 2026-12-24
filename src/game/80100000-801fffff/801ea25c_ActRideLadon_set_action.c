/* ActRideLadon_set_action @ 801ea25c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801ea118 and 801ea1d0 place the order owner at +0x20. Character.activity at +0x24c (character_generated.h) goes to 801ea564. */
#include "match/ctx.h"
#include "include/gc_types.h"

struct Character {
    char p0[0x24c];
    Activity activity;
};

typedef struct Order_803318A4 {
    char p0[0x20];
    Character *owner;
} Order_803318A4;

extern Character *sda13_m7708;
void Actaa_RideLadon_try_set_action(Activity *, Character *, u32, s32);

void ActRideLadon_set_action(Order_803318A4 *order, u32 arg1, s32 arg2) {
    Actaa_RideLadon_try_set_action(&order->owner->activity, sda13_m7708, arg1, arg2);
}

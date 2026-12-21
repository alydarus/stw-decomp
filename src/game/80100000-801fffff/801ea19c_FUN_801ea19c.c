/* FUN_801ea19c @ 801ea19c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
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

void fn_801ea564(Activity *, Character *, u32, s32);

void fn_801ea19c(Order_803318A4 *order) {
    fn_801ea564(&order->owner->activity, NULL, 4, 0);
}

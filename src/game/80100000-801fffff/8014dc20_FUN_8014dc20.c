/* FUN_8014dc20 @ 8014dc20  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 8014cdb8 uses Guide.actor (+0x20), state (+0x58) and place (+0x5c).
   character_generated.h gives char_type at +0xc4 and activity at +0x24c,
   followed by activity_owner at +0x2cc (8001e67c). */
#include "match/ctx.h"

typedef struct ActivitySlot {
    char activity[0x80];
    struct Character *activity_owner;
} ActivitySlot;

typedef struct Character {
    char p0[0xc4];
    int char_type;
    char pc8[0x24c - 0xc8];
    ActivitySlot activity;
} Character;

typedef struct Guide {
    char p0[0x20];
    Character *actor;
    char p24[0x58 - 0x24];
    int state;
    u8 place;
} Guide;

void fn_8014e9a8(ActivitySlot *, u8 place);
void fn_8014ece8(ActivitySlot *);

void fn_8014dc20(Guide *guide)
{
    Character *actor = guide->actor;

    if (actor->char_type == 0x43) {
        fn_8014ece8(&actor->activity);
        return;
    }
    fn_8014e9a8(&actor->activity, guide->place);
}

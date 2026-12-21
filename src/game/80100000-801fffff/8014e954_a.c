/* a @ 8014e954  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 8014cdb8 uses Guide.actor (+0x20), state (+0x58) and place (+0x5c).
   character_generated.h gives char_type at +0xc4 and activity at +0x24c,
   followed by activity_owner at +0x2cc (8001e67c).
   8014e3f0 sets these same three bits before calling 8014ec00. */
#include "match/ctx.h"

typedef struct ActivitySlot {
    u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1;
    u8 c0:1, c1:1, c2:1, c3:1, c4:1, c5:1, c6:1, c7:1;
    char p2[0x80 - 2];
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

void fn_8014ec00(ActivitySlot *);

void fn_8014e954(Guide *guide)
{
    Character *actor = guide->actor;
    actor->activity.b1 = 1;
    actor->activity.b4 = 1;
    actor->activity.c3 = 1;
    fn_8014ec00(&guide->actor->activity);
}

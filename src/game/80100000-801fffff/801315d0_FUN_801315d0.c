/* FUN_801315d0 @ 801315d0  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80130c50 inlines the same Counter timer and kind selection. Character.state30c bit 0x20 is impact (character_generated.h). */
#include "match/ctx.h"

typedef struct Character {
    char p0[0x30c];
    u8 b0 : 1, b1 : 1, impact : 1, rest : 5;
} Character;

typedef struct Counter {
    char p0[0x2c];
    Character *owner;
    char p30[8];
    s16 timer;
    char p3a[2];
    struct Attacker *target;
    char p40[8];
    f32 cooldown;
    u8 b0 : 1, b1 : 1, b2 : 1, rest : 5;
    char p4d;
    s8 kind;
} Counter;

void fn_801315d0(Counter *counter) {
    counter->target = NULL;
    counter->b0 = 0;
    counter->b2 = 0;

    if (counter->cooldown > 0.0f) {
        counter->timer = 0;
        counter->kind = 3;
    } else if (!counter->b0) {
        counter->timer = 0;
        counter->kind = 0;
    } else if (counter->owner->impact) {
        counter->timer = 0x1f;
        counter->kind = 2;
    } else {
        counter->timer = 0;
        counter->kind = 1;
    }
}

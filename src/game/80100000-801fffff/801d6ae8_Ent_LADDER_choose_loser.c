/* Ent_LADDER_choose_loser @ 801d6ae8  EXACT with GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801d69d4 passes both characters, including the first to 801d7560 in r4.
 * The low byte of each activity test is checked here. See character_generated.h for char_type and pos_y. */
#include "match/ctx.h"

typedef struct Character {
    char p0[0x18];
    f32 pos_y;
    char p1c[0xc4 - 0x1c];
    int char_type;
} Character;

u8 Ent_LADDER_is_attacking(void *, Character *);
u8 fn_801d7560(void *, Character *);

Character *Ent_LADDER_choose_loser(void *ladder, Character *a, Character *b)
{
    Character *selected = NULL;

    if (!fn_801d7560(ladder, a) && !fn_801d7560(ladder, b)) {
        if (a->char_type == 0) {
            if (!Ent_LADDER_is_attacking(ladder, b)) {
                selected = b;
            }
        } else if (b->char_type == 0) {
            if (!Ent_LADDER_is_attacking(ladder, a)) {
                selected = a;
            }
        } else if (a->pos_y > b->pos_y) {
            selected = b;
        } else {
            selected = a;
        }
    }
    return selected;
}

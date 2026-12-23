/* FUN_801de648 @ 801de648  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/ai_character.h"
/* character types that never do this: 0x10 CRASSUS, 0x35 BEOWULF, 0x38 NEMESIS (game_enums.h) */
typedef struct PowerMode { char p0[0x1d]; u8 guard; } PowerMode;    /* PowerState, character_hit_800468e0.h */
typedef struct T_801de648 { char p0[0x18]; AIChar *owner; char p1c[0x46 - 0x1c]; s8 x46; } T_801de648;
void fn_801de648(T_801de648 *t) {
    s32 char_type;
    AIChar *owner;
    PowerMode *power;

    t->owner->flags5d0.b3 = 1;
    owner = t->owner;
    char_type = owner->char_type;
    if (char_type == 0x10 || char_type == 0x35) {
        t->x46 = 0;
        return;
    }
    if (owner->flags5d0.b2 || ((power = owner->power) != NULL && owner->flags5d0.b1 && power->guard != 0)) {
        if (char_type != 0x38 && char_type != 0x10) {
            t->x46 = 1;
            return;
        }
        t->x46 = 0;
        return;
    }
    t->x46 = 0;
}

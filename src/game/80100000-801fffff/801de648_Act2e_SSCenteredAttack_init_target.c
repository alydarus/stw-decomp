/* Act2e_SSCenteredAttack_init_target @ 801de648  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/ai_character.h"
#include "include/power_state.h"
/* character types that never do this: 0x10 CRASSUS, 0x35 BEOWULF, 0x38 NEMESIS (game_enums.h) */
typedef struct T_801de648 { char p0[0x18]; Character *target; char p1c[0x46 - 0x1c]; s8 blocked; } T_801de648;
void Act2e_SSCenteredAttack_init_target(T_801de648 *t) {
    s32 char_type;
    Character *owner;
    PowerState *power;

    t->target->flags5d0.b3 = 1;
    owner = t->target;
    char_type = owner->char_type;
    if (char_type == 0x10 || char_type == 0x35) {
        t->blocked = 0;
        return;
    }
    if (owner->flags5d0.b2 || ((power = owner->power) != NULL && owner->flags5d0.b1 && power->guard != 0)) {
        if (char_type != 0x38 && char_type != 0x10) {
            t->blocked = 1;
            return;
        }
        t->blocked = 0;
        return;
    }
    t->blocked = 0;
}

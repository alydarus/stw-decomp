/* FUN_8015bd38 @ 8015bd38  EXACT GC/2.7 -O4,s (passthru [(1, 0), (0, 0), (0, 0)]) - worker B */
#include "match/ctx.h"
#include "match/ai_character.h"
#include "include/game_enums.h"
/* forgets Castor, Pollux or Elektra (see 8015bcbc) */
typedef struct BossParts {
    u8 x0[0x1c];
    u8 x1c[0x1c];
    u8 x38[0x1c];
    u8 x54[0x70 - 0x54];
    Character *castor;
    Character *pollux;
    Character *elektra;
} BossParts;
void fn_80204da0(void *, Character *);

void fn_8015bd38(BossParts *b, Character *c) {
    if (c != NULL) {
        switch (c->char_type) {
        case CT_CASTOR:
            b->castor = 0;
            fn_80204da0(b->x0, NULL);
            return;
        case CT_POLLUX:
            b->pollux = 0;
            fn_80204da0(b->x1c, 0);
            return;
        case CT_ELEKTRA:
            b->elektra = 0;
            fn_80204da0(b->x38, 0);
            break;
        }
    }
}

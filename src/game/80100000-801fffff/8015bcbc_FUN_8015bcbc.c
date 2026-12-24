/* FUN_8015bcbc @ 8015bcbc  EXACT GC/2.7 -O4,s (passthru [(1, 0), (0, 0), (0, 0)]) - worker B */
#include "match/ctx.h"
#include "match/ai_character.h"
#include "include/game_enums.h"
/* keeps Castor, Pollux and Elektra and hands each to its 0x1c-byte part (80204da0) */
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

void fn_8015bcbc(BossParts *b, Character *c) {
    switch (c->char_type) {
    case CT_CASTOR:
        b->castor = c;
        fn_80204da0(b->x0, b->castor);
        return;
    case CT_POLLUX:
        b->pollux = c;
        fn_80204da0(b->x1c, b->pollux);
        return;
    case CT_ELEKTRA:
        b->elektra = c;
        fn_80204da0(b->x38, b->elektra);
        return;
    }
}

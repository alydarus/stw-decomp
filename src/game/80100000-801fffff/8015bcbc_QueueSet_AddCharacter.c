/* QueueSet_AddCharacter @ 8015bcbc  EXACT GC/2.7 -O4,s (passthru [(1, 0), (0, 0), (0, 0)]) - worker B */
#include "match/ctx.h"
#include "match/ai_character.h"
#include "include/game_enums.h"
/* keeps Castor, Pollux and Elektra and hands each to its 0x1c-byte part (80204da0) */
typedef struct BossParts {
    u8 castor_sounds[0x1c];
    u8 pollux_sounds[0x1c];
    u8 elektra_sounds[0x1c];
    u8 x54[0x70 - 0x54];
    Character *castor;
    Character *pollux;
    Character *elektra;
} BossParts;
void AnimSounds_SetCharacter(void *, Character *);

void QueueSet_AddCharacter(BossParts *b, Character *c) {
    switch (c->char_type) {
    case CT_CASTOR:
        b->castor = c;
        AnimSounds_SetCharacter(b->castor_sounds, b->castor);
        return;
    case CT_POLLUX:
        b->pollux = c;
        AnimSounds_SetCharacter(b->pollux_sounds, b->pollux);
        return;
    case CT_ELEKTRA:
        b->elektra = c;
        AnimSounds_SetCharacter(b->elektra_sounds, b->elektra);
        return;
    }
}

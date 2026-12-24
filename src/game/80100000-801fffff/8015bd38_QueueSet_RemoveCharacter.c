/* QueueSet_RemoveCharacter @ 8015bd38  EXACT GC/2.7 -O4,s (passthru [(1, 0), (0, 0), (0, 0)]) - worker B */
#include "match/ctx.h"
#include "match/ai_character.h"
#include "include/game_enums.h"
/* forgets Castor, Pollux or Elektra (see 8015bcbc) */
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

void QueueSet_RemoveCharacter(BossParts *b, Character *c) {
    if (c != NULL) {
        switch (c->char_type) {
        case CT_CASTOR:
            b->castor = 0;
            AnimSounds_SetCharacter(b->castor_sounds, NULL);
            return;
        case CT_POLLUX:
            b->pollux = 0;
            AnimSounds_SetCharacter(b->pollux_sounds, 0);
            return;
        case CT_ELEKTRA:
            b->elektra = 0;
            AnimSounds_SetCharacter(b->elektra_sounds, 0);
            break;
        }
    }
}

/* CharacterEffects_RemoveForCharacter @ 801abf00  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK CharacterBreaths_StopForCharacter(void *, void *);
u8 CharactersGassed_RemoveForCharacter(void *, void *);
u8 CharacterFires_RemoveForCharacter(void *, void *);

void CharacterEffects_RemoveForCharacter(char *arg0, void *arg1) {
    if ((CharacterFires_RemoveForCharacter(arg0 + 0x134, arg1) == 0) && (CharactersGassed_RemoveForCharacter(arg0 + 0xC4, arg1) == 0)) {
        CharacterBreaths_StopForCharacter(arg0 + 4, arg1);
    }
}

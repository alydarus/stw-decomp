/* CharacterEffects_StopGassed @ 801abeac  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 CharactersGassed_Contains(void *, void *);
M2C_UNK CharactersGassed_StopEntry(void *, s32);
s32 CharactersGassed_FindIndex(void *, void *);

void CharacterEffects_StopGassed(char *arg0, void *arg1) {
    if (CharactersGassed_Contains(arg0 + 0xC0, arg1) != 0) {
        CharactersGassed_StopEntry(arg0 + 0xC0, CharactersGassed_FindIndex(arg0 + 0xC0, arg1));
    }
}

/* ActiveCharacters_RumbleShort @ 8005cf34  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   ActiveCharacters: name in 800456fc for 80358f58; 80067ad0 logs "after initialising ACTIVE_CHARACTERS" once 8005af3c has set it up. */
#include "match/ctx.h"
typedef struct ActiveCharacters { char p0[8]; void *characters; } ActiveCharacters;
extern void Character_RumbleShort(void *);

void ActiveCharacters_RumbleShort(ActiveCharacters *a) {
    Character_RumbleShort(a->characters);
}

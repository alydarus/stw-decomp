/* Character_ChangeType @ 800494d0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   char_type (+0xc4): include/include/character_generated.h. 80358f58 is the ActiveCharacters object of 800456fc and 80044474. */
#include "match/ctx.h"
#include "include/game_enums.h"
struct Character { char p0[0xc4]; int char_type; };
struct ActiveCharacters;
extern struct ActiveCharacters D_80358F58;
void ActiveCharacters_ChangeType(struct ActiveCharacters *, struct Character *, int, int);

void Character_ChangeType(struct Character *c, int type, int arg2)
{
    ActiveCharacters_ChangeType(&D_80358F58, c, type, arg2);
    c->char_type = type;
}

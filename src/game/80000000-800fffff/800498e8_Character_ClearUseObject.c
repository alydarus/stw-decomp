/* Character_ClearUseObject @ 800498e8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Character+0x2d0 is carried_object (character_generated.h). GC 80049998 passes +0x2d4 to 800cd48c as message text for line 2. The call here keeps the Character in r3. */
#include "match/ctx.h"

typedef struct Carried Carried;
typedef struct {
    char p0[0x2d0];
    Carried *carried_object;
    char *text;
} Character;

extern void Character_UpdateUsePrompt(Character *);

void Character_ClearUseObject(Character *c) {
    c->carried_object = 0;
    Character_UpdateUsePrompt(c);
    c->text = 0;
}

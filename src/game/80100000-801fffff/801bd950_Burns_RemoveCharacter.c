/* Burns_RemoveCharacter @ 801bd950  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801bda40 sets burning (mask 2 at +0x239). 801bdeac and 801be3dc clear
 * masks 2 and 1 respectively. At 801bd974 both incoming arguments are passed through. */
#include "match/ctx.h"

typedef struct Character {
    char p0[0x239];
    u8 rest : 6, burning : 1, b7 : 1;
} Character;

typedef struct Burns Burns;
extern void Burns_Extinguish(Burns *, Character *);
extern void Spread__5BurnsFP9Character(Burns *, Character *);

void Burns_RemoveCharacter(Burns *burns, Character *who)
{
    if (who->burning)
        Burns_Extinguish(burns, who);
    if (who->b7)
        Spread__5BurnsFP9Character(burns, who);
}

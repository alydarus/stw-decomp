/* FUN_801e3774 @ 801e3774  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801e329c uses Rage.ch at +4 and Character.power at +0xc0 (character_generated.h). GC 801e3560 reads the same pair. */
#include "match/ctx.h"

typedef struct PowerState PowerState;
typedef struct Character {
    char p0[0xc0];
    PowerState *power;
} Character;

typedef struct Rage {
    char p0[4];
    Character *ch;
} Rage;

void fn_801ed92c(PowerState *);
void fn_801e329c(Rage *);
void fn_801e3560(Rage *);

void fn_801e3774(Rage *rage) {
    fn_801ed92c(rage->ch->power);
    fn_801e329c(rage);
    fn_801e3560(rage);
}

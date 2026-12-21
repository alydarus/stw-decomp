/* FUN_800498c0 @ 800498c0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Character+0x2d0 is carried_object (character_generated.h). GC 80049998 passes +0x2d4 to 800cd48c as message text for line 2. The call here keeps the Character in r3. */
#include "match/ctx.h"

typedef struct Carried Carried;
typedef struct {
    char p0[0x2d0];
    Carried *carried_object;
    char *text;
} Character;

extern void fn_80049998(Character *);

void fn_800498c0(Character *c, Carried *object, char *text) {
    c->carried_object = object;
    c->text = text;
    fn_80049998(c);
}

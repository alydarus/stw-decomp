/* TheSpartanKind_Remove @ 80091c14  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Forgets the character and gives back the colour entry that Add (80091bb4) got from 8018a674.
   TheSpartanKind: 8005b5ac builds this class for character type 0 (CT_THE_SPARTAN) only, and its constructor 800910f0 loads
   "DATA\CHR_MDLS\SPARTAN\".
   Remove is vtable slot +0x4c, named as in the matched 80098028 and 80093ff4. The second parameter is passed on in r4:
   8018a790 compares it with the character of each entry. */
#include "match/ctx.h"

typedef struct Character Character;
typedef struct {
    char p0[0x5454];
    Character *character;
    char p5458[0x5b60 - 0x5458];
    void *colour_entry;
} TheSpartanKind;

extern char D_803C6124[];
void fn_8018a790(char *pool, Character *c);

void TheSpartanKind_Remove(TheSpartanKind *kind, Character *c) {
    kind->character = 0;
    if (kind->colour_entry) {
        fn_8018a790(D_803C6124, c);
        kind->colour_entry = 0;
    }
}

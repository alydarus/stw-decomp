/* KindCharacterList_Add @ 80161df4  EXACT GC/2.7 -O4,s without -relax_pointers or -str pool - gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* The DOL counts down with no loop body (mtctr at 80161df8, bdnz to itself at 80161e04).
 * It reads the count at +0x1e0 twice (80161df4/80161e08), appends at stride 8 and sets bit 7 of +0x23b.
 * The adjacent removal routine clears that same bit at 80161e30..80161e40 and moves the byte at +4
 * at 80161e8c..90. The original does not check the 60-entry capacity before indexing at 80161e1c. */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/character.h"

typedef struct Entry { Character *ch; u8 x4; } Entry;
typedef struct Registry { Entry entries[MAX_WIDE_CHARACTERS]; u8 count; } Registry;

/* ORIGINAL FAULT: the 61st character of a kind is written behind the list. */
void KindCharacterList_Add(Registry *r, Character *c)
{
    int i;
    for (i = r->count; i > 0; i--) {
    }
    r->entries[r->count++].ch = c;
    c->flags23b.b0 = 1;
}

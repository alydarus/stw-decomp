/* set_bits @ 80161fb8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80161df4/80161e30 append and remove eight-byte Registry entries, with the count at +0x1e0.
 * GC 80161f08 saves bit 5 of character byte +0x236 at entry +4 and 80161fb8 restores it. */
#include "match/ctx.h"

typedef struct Character {
    char pad[0x236];
    u8 b7 : 1, b6 : 1, b5 : 1;
} Character;

typedef struct {
    Character *ch;
    u8 savedBit5;
} Entry;

typedef struct {
    Entry entries[60];
    u8 count;
} Registry;

void fn_80161fb8(Registry *registry) {
    u8 count = registry->count;
    int i;

    if (count == 0) return;
    for (i = 0; i < count; i++) {
        if (registry->entries[i].savedBit5) {
            registry->entries[i].ch->b5 = 1;
        }
    }
}

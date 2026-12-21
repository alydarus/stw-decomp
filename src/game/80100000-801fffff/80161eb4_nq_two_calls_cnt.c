/* nq_two_calls_cnt @ 80161eb4  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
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

void fn_80161f08(Registry *, Entry *, u8);
void fn_80161f88(Registry *, Entry *, u8);

void fn_80161eb4(Registry *registry) {
    if (registry->count != 0) {
        fn_80161f08(registry, registry->entries, registry->count);
    }
    if (registry->count != 0) {
        fn_80161f88(registry, registry->entries, registry->count);
    }
}

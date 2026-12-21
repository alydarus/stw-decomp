/* FUN_80161de8 @ 80161de8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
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

void fn_80161de8(Registry *registry) {
    registry->count = 0;
}

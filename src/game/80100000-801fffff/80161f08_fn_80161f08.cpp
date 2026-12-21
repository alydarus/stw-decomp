/* fn_80161f08 @ 80161f08  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * For each of the n 8-byte entries of the list passed: copies the third flag bit of +0x236 of the entry's character
 * into the entry's bool at +0x4 and, when it is set, calls fn_80162004 with the first parameter and the character.
 * Written from the binary and its Xbox counterpart 0x000f84e0 (a method; same loop, the bit is 0x04 of +0x20e there,
 * the third bit-field member in that compiler's order, 0x20 here, and the call takes this and the character).
 * The flag at +0x4 is a C++ bool: the DOL normalises the bit with addic/subfe before the store. The callee is
 * named by its address: data/functions.csv names it fn, and fn resolves to 8027575c.
 * Xbox 0xf84e0 passes this and the character to the method; GC 80162014 preserves the second pointer in r28.
 * GC 80161f60 calls fn_80162004 at 80162004; the callee dereferences the character pointer at +0x578.
 * GC 80161df4/80161e30 append and remove eight-byte Registry entries, with the count at +0x1e0.
 * GC 80161f08 saves bit 5 of character byte +0x236 at entry +4 and 80161fb8 restores it. */
#include "match/ctx.h"

struct F8 {
    u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1;
    u8 b3 : 1, b2 : 1, b1 : 1, b0 : 1;
};

struct C80161f08 {
    char p0[0x236];
    F8 flags;
};

/* 8-byte list entry */
struct E80161f08 {
    C80161f08 *ch;
    bool savedBit5;
};

extern "C" void fn_80162004(void *, C80161f08 *);

extern "C" void fn_80161f08(void *o, E80161f08 *list, u8 n) {
    int i;

    for (i = 0; i < n; i++) {
        list[i].savedBit5 = list[i].ch->flags.b5;
        if (list[i].ch->flags.b5) {
            fn_80162004(o, list[i].ch);
        }
    }
}

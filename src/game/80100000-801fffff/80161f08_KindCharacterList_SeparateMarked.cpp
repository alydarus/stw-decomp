/* KindCharacterList_SeparateMarked @ 80161f08  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * For each of the n 8-byte entries of the list passed: copies the third flag bit of +0x236 of the entry's character
 * into the entry's bool at +0x4 and, when it is set, calls KindCharacterList_SeparateFromNearby with the first parameter and the character.
 * Written from the binary and its Xbox counterpart 0x000f84e0 (a method; same loop, the bit is 0x04 of +0x20e there,
 * the third bit-field member in that compiler's order, 0x20 here, and the call takes this and the character).
 * The flag at +0x4 is a C++ bool: the DOL normalises the bit with addic/subfe before the store. The callee is
 * named by its address: data/functions.csv names it fn, and fn resolves to 8027575c.
 * Xbox 0xf84e0 passes this and the character to the method; GC 80162014 preserves the second pointer in r28.
 * GC 80161f60 calls KindCharacterList_SeparateFromNearby at 80162004; the callee dereferences the character pointer at +0x578.
 */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"

struct F8 {
    u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1;
    u8 b3 : 1, b2 : 1, b1 : 1, b0 : 1;
};

struct C80161f08 {
    char p0[0x236];
    F8 flags236;
};

/* 8-byte list entry */
struct E80161f08 {
    C80161f08 *x0;
    bool x4;
};

extern "C" void KindCharacterList_SeparateFromNearby(void *, C80161f08 *);

extern "C" void KindCharacterList_SeparateMarked(void *o, E80161f08 *list, u8 n) {
    int i;

    for (i = 0; i < n; i++) {
        list[i].x4 = list[i].x0->flags236.b5;
        if (list[i].x0->flags236.b5) {
            KindCharacterList_SeparateFromNearby(o, list[i].x0);
        }
    }
}

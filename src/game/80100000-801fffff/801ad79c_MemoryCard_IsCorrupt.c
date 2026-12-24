/* MemoryCard_IsCorrupt @ 801ad79c  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Written from the binary. Checks a block whose first word is the count of set bits in the bytes after it; callers
 * (800f3134, 800f31b4) pass a static block and its size and test the u8 result. The DOL tests the data pointer for NULL. */
#include "match/ctx.h"

u8 MemoryCard_IsCorrupt(const u32 *p, u32 size) {
    const u8 *b = (const u8 *)(p + 1);
    u32 n = size - 4;
    u8 j;
    u32 c = 0;
    int v;
    if (b != NULL) {
        while (n--) {
            v = *b;
            for (j = 0; j < 8; j++) {
                c += (v >> j) & 1;
            }
            b++;
        }
    }
    if (*p == c) {
        return 0;
    }
    return 1;
}

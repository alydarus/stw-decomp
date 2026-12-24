/* WString_AllocBuffer @ 800078a0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Rewrite of a tricked match. Takes a block of n + 4 halfwords from the halfword heap (base r13-0x786c, size
 * r13-0x7fe8 in halfwords, top r13-0x7868) for the chunk that WString_AllocHandle(n) returns: when the room left is short and
 * WString_CompactLetters reports less than needed, WString_ResizeLetterHeap grows the heap first. The block starts with 0, 0, n and the
 * halfword at r13-0x78b8.
 * - The zero-extended n lives in its own saved register across the calls (clrlwi r29 at 800078bc) while the raw n
 *   (r31) is the one stored at +4: a u32 length local next to the u16 parameter. need, len and the chunk take r30, r29
 *   and r28: declared in that order.
 * - The grow size is formed as size + (size + len) + 4 (80007900..08), not from need: written size + size + len + 4.
 * - The room test is signed (cmpw), the test of the reported room unsigned (cmplw): int need. */
#include "match/ctx.h"
typedef struct {
    u16 *data;
} Chunk;

extern int sda_m7fe8;
extern u16 *sda_m786c;
extern u16 *sda_m7868;
extern u16 sda_m78b8;
Chunk *WString_AllocHandle(void);
u32 WString_CompactLetters(void);
void WString_ResizeLetterHeap(int size, u32 avail);

Chunk *WString_AllocBuffer(u16 n)
{
    int need;
    u32 len;
    Chunk *c;
    u16 *p;

    c = WString_AllocHandle();
    len = n;
    need = len + 4;
    if (sda_m786c + sda_m7fe8 - sda_m7868 < need) {
        u32 avail = WString_CompactLetters();
        if (avail < need) {
            WString_ResizeLetterHeap(sda_m7fe8 + sda_m7fe8 + len + 4, avail);
        }
    }
    c->data = sda_m7868;
    sda_m7868 += need;
    p = c->data;
    p[0] = 0;
    p[1] = 0;
    p[2] = n;
    p[3] = sda_m78b8;
    return c;
}

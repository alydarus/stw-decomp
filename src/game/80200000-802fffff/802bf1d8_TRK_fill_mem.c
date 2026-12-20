/* TRK_fill_mem @ 802bf1d8  EXACT GC/2.7 -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated: Claude Opus 5.5, reviewed and revised by OpenAI Codex) */
/* MetroTRK fill worker. As in fill_mem at 8000543c, the DOL requires the alignment
 * and tail masks and eight word stores per block (802bf234..802bf254).
 * 802bf1e0 forms dst - 1 and 802bf22c backs up three more bytes after alignment.
 * These cursors can precede the array, which is undefined in C. Stores advance first.
 * The three counts are formed and tested together at 802bf1f0, 802bf228 and 802bf25c. */
#include "refs/pikmin2/include/types.h"

void TRK_fill_mem(void *dst, int val, size_t n)
{
    u32 *w;
    u8 *b;
    u32 v;
    u32 k, j, i;

    v = (u8)val;
    b = (u8 *)dst - 1;

    if (n >= 32) {
        if ((i = ~(u32)b & 3) != 0) {
            n -= i;
            do {
                *++b = v;
            } while (--i != 0);
        }

        if (v != 0) {
            v |= v << 24 | v << 16 | v << 8;
        }

        w = (u32 *)(b + 1) - 1;

        if ((j = n >> 5) != 0) {
            do {
                *++w = v;
                *++w = v;
                *++w = v;
                *++w = v;
                *++w = v;
                *++w = v;
                *++w = v;
                *++w = v;
            } while (--j != 0);
        }

        if ((k = (n & 31) >> 2) != 0) {
            do {
                *++w = v;
            } while (--k != 0);
        }

        b = (u8 *)(w + 1) - 1;
        n &= 3;
    }

    if (n != 0) {
        do {
            *++b = v;
        } while (--n != 0);
    }
}

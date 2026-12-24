/* Pad_IsConnected @ 8007944c  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5)
 * 1 when the signed byte at +0xa of entry i of the 12-byte table at 0x80385970 is not -1.
 * Written from the binary; the table is declared with 12-byte entries and four of them, as for 8016a910 (src/game). */
#include "match/ctx.h"

/* 12-byte entries, as declared for 8016a910 (src/game) */
typedef struct {
    u8 x0;
    u8 x1;
    char p2[0xa - 2];
    s8 xa;
    char pb;
} T8007944c;

extern T8007944c D_80385970[4];

int Pad_IsConnected(int i) {
    return D_80385970[i].xa != -1;
}

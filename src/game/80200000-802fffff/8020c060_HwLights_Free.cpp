/* HwLights_Free @ 8020c060  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5)
 * Sets +0x18 of the 32-byte entry id of the table at 0x803d8a28 to 3 and clears id from the three slots at 0x80339670.
 * Written from the binary (no twin with this shape). The slot loop is a separate inline: written in the body,
 * the table address and the offset counter take other registers.
 * GC sibling 8020c104 walks the same three slots as a separate helper; the loop at 8020c090..8020c0a4 clears matching entries.
 * GC 8020c060 lis r4, -0x7fc2 references D_803d8a28.
 * GC 8020c074 lis r4, -0x7fcc references D_80339670.
 */
#include "match/ctx.h"

extern "C" {

/* 32-byte entries of the table at 0x803d8a28 */
typedef struct {
    char p0[0x18];
    int x18;
    char p1c[4];
} E8020c060;

extern E8020c060 D_803d8a28[];
extern int D_80339670[3];

/* drop id from the three slots at 0x80339670 */
static inline void drop_80339670(int id) {
    int i;

    for (i = 0; i < 3; i++) {
        if (id == D_80339670[i]) {
            D_80339670[i] = -1;
        }
    }
}

void HwLights_Free(int id) {
    D_803d8a28[id].x18 = 3;
    drop_80339670(id);
}
}

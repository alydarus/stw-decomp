/* CharacterMesh_ctor @ 8020c7f8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Clears +0x0, +0x2, the sixteen halfwords at +0xa4 and the fields +0x164..+0x1a4.
 * Written from the binary (no twin with this shape). */
#include "match/ctx.h"

typedef struct {
    u16 x0;
    u16 x2;
    char p4[0xa4 - 4];
    u16 xa4[16];
    char pc4[0x164 - 0xc4];
    int x164;
    int x168;
    u16 x16c;
    char p16e[2];
    int x170;
    char p174[4];
    int x178;
    char p17c[0x18c - 0x17c];
    int x18c;
    char p190[0x1a4 - 0x190];
    int x1a4;
} O8020c7f8;

void __ct__13CharacterMeshFv(O8020c7f8 *o) {
    int i;

    o->x0 = 0;
    o->x2 = 0;
    for (i = 0; i < 16; i++) {
        o->xa4[i] = 0;
    }
    o->x16c = 0;
    o->x178 = 0;
    o->x170 = 0;
    o->x18c = 0;
    o->x1a4 = 0;
    o->x164 = 0;
    o->x168 = 0;
}

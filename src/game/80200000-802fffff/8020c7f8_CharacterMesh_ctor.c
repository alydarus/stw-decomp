/* CharacterMesh_ctor @ 8020c7f8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Clears +0x0, +0x2, the sixteen halfwords at +0xa4 and the fields +0x164..+0x1a4.
 * Written from the binary (no twin with this shape). */
#include "match/ctx.h"

typedef struct {
    u16 x0;
    u16 x2;
    char p4[0xa4 - 4];
    u16 boneCount[16];
    char pc4[0x164 - 0xc4];
    int positions;
    int texcoords;
    u16 groupCount;
    char p16e[2];
    int blendPositions;
    char p174[4];
    int blendTexCoords;
    char p17c[0x18c - 0x17c];
    int vertices;
    char p190[0x1a4 - 0x190];
    int stripLengths;
} O8020c7f8;

void __ct__13CharacterMeshFv(O8020c7f8 *o) {
    int i;

    o->x0 = 0;
    o->x2 = 0;
    for (i = 0; i < 16; i++) {
        o->boneCount[i] = 0;
    }
    o->groupCount = 0;
    o->blendTexCoords = 0;
    o->blendPositions = 0;
    o->vertices = 0;
    o->stripLengths = 0;
    o->positions = 0;
    o->texcoords = 0;
}

/* CharacterMesh_Free @ 8020da30  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
typedef struct S8020da30 {
    u16 count;    /* blocks in use in displayList */
    char p2[0xc4 - 0x2];
    void *displayList[(0x164 - 0xc4) / 4];
    void *positions;
    void *texCoords;
    u16 groupCount;     /* set: the five blocks below are allocated */
    char p16e[2];
    void *blendPositions;
    void *blendPositionsFloat;
    void *blendTexCoords;
    char p17c[0x18c - 0x17c];
    void *vertices;
    char p190[0x1a4 - 0x190];
    void *stripLengths;
} S8020da30;
void Memory_Free(void *);    /* heap free */
/* frees every block this object holds */
void Free__13CharacterMeshFv(S8020da30 *t) {
    int i;
    if (t->positions) { Memory_Free(t->positions); t->positions = 0; }
    if (t->texCoords) { Memory_Free(t->texCoords); t->texCoords = 0; }
    for (i = 0; i < t->count; i++) Memory_Free(t->displayList[i]);
    t->count = 0;
    if (t->groupCount) {
        Memory_Free(t->blendPositions);
        Memory_Free(t->blendTexCoords);
        Memory_Free(t->vertices);
        Memory_Free(t->stripLengths);
        Memory_Free(t->blendPositionsFloat);
    }
    t->groupCount = 0;
}

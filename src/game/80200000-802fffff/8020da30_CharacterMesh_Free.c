/* CharacterMesh_Free @ 8020da30  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
typedef struct S8020da30 {
    u16 count;    /* blocks in use in xc4 */
    char p2[0xc4 - 0x2];
    void *xc4[(0x164 - 0xc4) / 4];
    void *x164;
    void *x168;
    u16 x16c;     /* set: the five blocks below are allocated */
    char p16e[2];
    void *x170;
    void *x174;
    void *x178;
    char p17c[0x18c - 0x17c];
    void *x18c;
    char p190[0x1a4 - 0x190];
    void *x1a4;
} S8020da30;
void Memory_Free(void *);    /* heap free */
/* frees every block this object holds */
void Free__13CharacterMeshFv(S8020da30 *t) {
    int i;
    if (t->x164) { Memory_Free(t->x164); t->x164 = 0; }
    if (t->x168) { Memory_Free(t->x168); t->x168 = 0; }
    for (i = 0; i < t->count; i++) Memory_Free(t->xc4[i]);
    t->count = 0;
    if (t->x16c) {
        Memory_Free(t->x170);
        Memory_Free(t->x178);
        Memory_Free(t->x18c);
        Memory_Free(t->x1a4);
        Memory_Free(t->x174);
    }
    t->x16c = 0;
}

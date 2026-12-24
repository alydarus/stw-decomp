/* 8020dd04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Free__9LodMeshesFv */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
/* Names: CharacterMesh_Load 8020c844 */
typedef struct M {
    u16 n;
    char p2[0xc4 - 2];
    void *a[(0x164 - 0xc4) / 4];
    void *positions, *texCoords;
    u16 groupCount;
    void *blendPositions, *blendPositionsFloat, *blendTexCoords;
    char p17c[0x18c - 0x17c];
    void *vertices;
    char p190[0x1a4 - 0x190];
    void *stripLengths;
} M;
typedef struct E { M m; char pad[0x218 - sizeof(M)]; } E;
typedef struct O {
    int x0;
    E e[5];
    char pa7c[0x14];
    E f;
    u8 xca8, count;
    M g;
} O;
extern M D_803debd8;
extern int sda_m65f8;
void Memory_Free(void *);
static inline void rel(M *m) {
    int j;
    if (m->positions) { Memory_Free(m->positions); m->positions = 0; }
    if (m->texCoords) { Memory_Free(m->texCoords); m->texCoords = 0; }
    for (j = 0; j < m->n; j++) Memory_Free(m->a[j]);
    m->n = 0;
    if (m->groupCount) {
        Memory_Free(m->blendPositions);
        Memory_Free(m->blendTexCoords);
        Memory_Free(m->vertices);
        Memory_Free(m->stripLengths);
        Memory_Free(m->blendPositionsFloat);
    }
    m->groupCount = 0;
}
void Free__9LodMeshesFv(O *o) {
    unsigned int i;
    for (i = 0; i < o->count; i++) rel(&o->e[i].m);
    rel(&o->f.m);
    rel(&o->g);
    if (--sda_m65f8 == 0) rel(&D_803debd8);
}

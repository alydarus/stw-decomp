/* 8020e0b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LodMeshes_DrawShadow */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x218]; } Level;
/* five levels of 0x218 bytes from +0x4; the count in use at +0xca9 (8020e020, 8020e0b4) */
typedef struct O {
    int x0;
    Level level[5];
    char pa7c[0xca9 - 0xa7c];
    u8 count;
} O;
extern char D_1428[0x40];
extern void CharacterMesh_DrawShadow(void *, void *, void *);
void LodMeshes_DrawShadow(O *o, void *a, void *b, u8 flag) {
    if (flag) CharacterMesh_DrawShadow(&o->level[o->count - 1], a, b);
    else CharacterMesh_DrawShadow(D_1428, a, b);
}

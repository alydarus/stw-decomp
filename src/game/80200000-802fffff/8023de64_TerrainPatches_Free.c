/* 8023de64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TerrainPatches_Free */
#include "match/ctx.h"
typedef unsigned int u32;
extern void *D_tbl_80443e80[0x40][0x40];
extern void Memory_Free(void *);
void TerrainPatches_Free(void) {
    u32 i, j;
    for (i = 0; i < 0x40; i++) {
        for (j = 0; j < 0x40; j++) {
            if (D_tbl_80443e80[i][j]) {
                Memory_Free(D_tbl_80443e80[i][j]);
                D_tbl_80443e80[i][j] = 0;
            }
        }
    }
}

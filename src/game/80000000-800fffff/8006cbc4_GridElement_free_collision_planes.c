/* GridElement_free_collision_planes @ 8006cbc4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: 800701d4 (file grid_element_load.cpp) allocates the arrays at +0x38, +0x30 and +0x28 as "planes", "model indices" and
   "collision type indices"; 8007190c calls this for each of the 40 x 40 cells before PLANES.COL is read (8006c124). */
#include "match/ctx.h"
typedef struct PlaneArray {
    void *data;
    int count;
} PlaneArray;
typedef struct U16Array {
    u16 *data;
    int count;
} U16Array;
/* one of the 40 x 40 cells, 0x110 bytes */
typedef struct GridElement {
    char p0[0x28];
    U16Array collision_type_indices;
    U16Array model_indices;
    PlaneArray planes;
    char p40[0x110 - 0x40];
} GridElement;
void PlaneArray_free(PlaneArray *);
void Free__10SoundArrayFv(U16Array *);

void GridElement_free_collision_planes(GridElement *e) {
    PlaneArray_free(&e->planes);
    Free__10SoundArrayFv(&e->model_indices);
    Free__10SoundArrayFv(&e->collision_type_indices);
}

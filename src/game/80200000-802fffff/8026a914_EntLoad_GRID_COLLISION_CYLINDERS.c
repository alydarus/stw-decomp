/* EntLoad_GRID_COLLISION_CYLINDERS @ 8026a914  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026a914; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x1a (switch on word 1 of the record). The Xbox loader switch (table
 * at 0x138791) runs the partner 0x13d910 for 0x1a next to the text "ET_GRID_COLLISION_CYLINDERS"; the 69 types
 * named in both builds have the same numbers (GC names: 8006901c). */
#include "match/ctx.h"
typedef struct { char p0[0x44]; int cylinders[2]; char p4c[0x110 - 0x4c]; } Tile;    /* laid out as in 8026ab34 */
extern Tile (*sda_m7538)[40];
typedef struct { char p[0x38]; int cell_x, cell_z; char q[4]; int cylinders, count; } E;
typedef struct { char p[0x38]; int data; } T;
void GridCylinders_Set(int *, int, int, int);

void *EntLoad_GRID_COLLISION_CYLINDERS(T *t, E **pe) { E *e = *pe; GridCylinders_Set(sda_m7538[e->cell_x][e->cell_z].cylinders, t->data + e->cylinders, e->count, 0); return 0; }

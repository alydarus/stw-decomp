/* Grid_FindThingAtPoints @ 80071394  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra)
   Rewrite of a machine-tuned match. For each of three 16-byte points, finds the grid cell under it (320 added to x and
   z, converted to an integer and divided by 16; 40 x 40 cells of 0x110 bytes, as in Grid_GetHeight of the same unit) and
   asks GridElement_find_thing_near for an object there. The first hit is returned and its point index is written to out.
   GridElement_find_thing_near is a C++ function: the catalogue symbol GridElement_find_thing_near gives the classes O (the cell) and P (the
   point) and a float; it reads x, y and z of the point and returns an object pointer or 0, which this function passes
   on. The point stride is 0x10 in the DOL.
   Three parameters (signatures_800.csv: Grid_FindThingAtPoints(char *, unsigned *, V4 *)): the only caller 800266b0 passes the grid
   pointer from r13-0x7538, the address of its local index and its own third argument untouched (800266cc..800266e0), and
   reads a halfword at +4 of the returned pointer (800266ec). */
#include "match/ctx.h"

struct P {
    f32 x, y, z, w;
};

struct O {
    char p0[0x110];
};

struct Grid {
    O cells[40][40];
};

struct X;

extern "C" X *GridElement_find_thing_near(O *cell, P *p, f32 r);

extern "C" X *Grid_FindThingAtPoints(Grid *g, u32 *out, P *v) {
    u32 i;

    for (i = 0; i < 3; i++) {
        u32 cx = (s32)(320.0f + v[i].x);
        u32 cz = (s32)(320.0f + v[i].z);
        X *hit = GridElement_find_thing_near(&g->cells[cx >> 4][cz >> 4], &v[i], 0.0f);
        if (hit != NULL) {
            *out = i;
            return hit;
        }
    }
    return NULL;
}

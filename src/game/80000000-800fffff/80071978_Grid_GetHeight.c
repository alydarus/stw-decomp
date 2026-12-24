/* Grid_GetHeight @ 80071978  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon) */
#include "match/ctx.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} V3;

typedef struct {
    char p[0x98];
    char x98[0x110 - 0x98];
} Cell;

typedef struct {
    Cell cells[40][40];
} Grid;

extern f32 HeightMap_Sample(void *, int, int, f32, f32);

static inline void grid_coords(const V3 *p, u32 *cx, u32 *cz, u32 *sx, u32 *sz, f32 *tx, f32 *tz) {
    f32 gx = 320.0f + p->x;
    f32 gz = 320.0f + p->z;
    u32 ux = (s32)gx;
    u32 uz = (s32)gz;
    *cx = ux >> 4;
    *cz = uz >> 4;
    *sx = ux >> 2;
    *sz = uz >> 2;
    *tx = 0.25f * (gx - (f32)(*sx << 2));
    *tz = 0.25f * (gz - (f32)(*sz << 2));
    *sx -= *cx << 2;
    *sz -= *cz << 2;
}

void Grid_GetHeight(Grid *g, const V3 *p, f32 *out) {
    u32 cx, cz, sx, sz;
    f32 tx, tz;
    grid_coords(p, &cx, &cz, &sx, &sz, &tx, &tz);
    *out = HeightMap_Sample(g->cells[cx][cz].x98, sx, sz, tx, tz);
}

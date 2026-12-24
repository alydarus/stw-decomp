/* Grid_GetHeightAndNormal @ 80071b28  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon); polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* Cell::heights at +0x98 from sibling 80071118_Grid_PutPointOnGround.cpp. */
#include "match/ctx.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} V3;

typedef struct {
    char p[0x98];
    f32 heights[26]; /* leading word and 25 samples, see 80070934 */
    char p100[0x10];
} Cell;

typedef struct {
    Cell cells[40][40];
} Grid;

extern f32 HeightMap_SampleWithNormal(f32 *, int, int, void *, f32, f32);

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

Cell *Grid_GetHeightAndNormal(Grid *g, const V3 *p, void *a2, f32 *out) {
    u32 cx, cz, sx, sz;
    f32 tx, tz;
    Cell *c;
    grid_coords(p, &cx, &cz, &sx, &sz, &tx, &tz);
    c = &g->cells[cx][cz];
    *out = HeightMap_SampleWithNormal(c->heights, sx, sz, a2, tx, tz);
    return c;
}

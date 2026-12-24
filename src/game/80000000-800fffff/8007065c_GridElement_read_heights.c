/* GridElement_read_heights @ 8007065c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* Cell::heights at +0x98 from sibling 80071118_Grid_PutPointOnGround.cpp (grid_element_load / environment_load). */
#include "match/ctx.h"

/* 80070e18 supplies the file in r4. The call at 8007066c forwards it unchanged.
   80070934 reads one word and 5 x 5 samples, ending before Cell::first at +0x100. */
typedef struct PackedFile PackedFile;
typedef struct {
    u32 x0;
    f32 samples[5][5];
} HeightMap;
typedef struct Cell {
    char p0[0x98];
    HeightMap heights;
    char p100[0x10];
} Cell;

void HeightMap_Read(HeightMap *, PackedFile *);

void load__11GridElementFP10PackedFile(Cell *cell, PackedFile *file) {
    HeightMap_Read(&cell->heights, file);
}

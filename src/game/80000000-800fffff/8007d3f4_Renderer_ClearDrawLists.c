/* call_pool_init @ 8007d3f4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Name: calls DrawLists_Clear on the materials of the renderer; caller System_ClearDrawLists. */
#include "match/ctx.h"
typedef struct {
    char p0[0xcc];
    char materials[1];    /* the object gc_material_database.cpp works on: 8007fba0 passes +0xcc to its loader 8007f714 */
} O_80365d8c;
extern O_80365d8c D_80365d8c;
void DrawLists_Clear(char *);
void Renderer_ClearDrawLists(void) { DrawLists_Clear(D_80365d8c.materials); }

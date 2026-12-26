/* EntLoad_LADDER_POSITION_MARKER_helper1 @ 801d7f14  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 78 to 8026c6d0, which builds this class (vtable 80330dfc);
   8006901c holds "ET_LADDER_POSITION_MARKER" for the same number, and so does the Xbox build.
   init: the loader calls it on the new object right after its constructor. 802276fc takes the first arguments;
   801d7f48 looks +0x34 up as an entity id. */
#include "match/ctx.h"

typedef struct {
    char p0[0x34];
    int entity_id;
} Ent_LADDER_POSITION_MARKER;

extern void init__19Ent_POSITION_MARKERFiiP2V3fi(Ent_LADDER_POSITION_MARKER *marker, int a, int b, f32 *pos, f32 angle, int c);

void init__26Ent_LADDER_POSITION_MARKERFiiP2V3fii(Ent_LADDER_POSITION_MARKER *marker, int a, int b, f32 *pos, f32 angle, int c, int entity_id) {
    init__19Ent_POSITION_MARKERFiiP2V3fi(marker, a, b, pos, angle, c);
    marker->entity_id = entity_id;
}

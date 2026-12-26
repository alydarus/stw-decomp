/* Ent_MEDUSA_BLAST_GetPosition @ 8009a678  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8031b7c4. */
#include "match/ctx.h"

typedef struct {
    char p0[0x20];
    struct { f32 x, y, z, w; } position;
} Object_8009a678;

void *GetPosition__16Ent_MEDUSA_BLASTFv(Object_8009a678 *p) {
    return &p->position;
}

/* MinataurSnortEffect_Reset @ 80242b64  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Releases one item of the effect 80193aec calls "minataur snort" (type 0x1b): marks its 0x80 quads unused, then gives the
   blocks back. Handle is the one 80242250 builds. The fourth word of a quad's position holds its size, -1 when unused
   (80242efc). */
/* The empty loop is present in the DOL. The branch at 80242bac targets itself. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct { float x, y, z; int size; } Quad;
typedef struct { Quad *block; u16 page; u16 slot; } Handle;
typedef struct { char p0[0x34]; Handle *quads[0x80]; } Item;
void MinataurSnortEffect_ReleaseBlocks(Item *);
void MinataurSnortEffect_Reset(Item *item) {
    int i;
    int j;
    for (i = 0; i < 0x80; i++) {
        Handle *quad = item->quads[i];
        quad->block[quad->slot].size = -1;
    }
    for (j = 0; j < 0x80; j++) {}
    MinataurSnortEffect_ReleaseBlocks(item);
}

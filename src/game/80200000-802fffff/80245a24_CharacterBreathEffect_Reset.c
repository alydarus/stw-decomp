/* CharacterBreathEffect_Reset @ 80245a24  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Releases one item of the effect 80193aec calls "character breath" (type 0x1a): marks its 0x10 quads unused, then gives the
   blocks back. Handle is the one 80242250 builds. The fourth word of a quad's position holds its size, -1 when unused
   (80245d98). */
/* The empty loop is present in the DOL. The branch at 80245a6c targets itself. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct { float x, y, z; int size; } Quad;
typedef struct { Quad *block; u16 page; u16 slot; } Handle;
typedef struct { char p0[0x2c]; Handle *quads[0x10]; } Item;
void ReleaseBlock__21CharacterBreathEffectFv(Item *);
void CharacterBreathEffect_Reset(Item *item) {
    int i;
    int j;
    for (i = 0; i < 0x10; i++) {
        Handle *quad = item->quads[i];
        quad->block[quad->slot].size = -1;
    }
    for (j = 0; j < 0x10; j++) {}
    ReleaseBlock__21CharacterBreathEffectFv(item);
}

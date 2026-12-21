/* spawn_effect_call @ 8017cf14  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8017ce28 copies the three position components to +0x18. GC 80229214 passes position and effect
 * to 8006a8f0 in the same argument slots. */
#include "match/ctx.h"

typedef struct { f32 x, y, z; } V3;
typedef struct {
    char pad[0x14];
    int effect;
    V3 position;
} D_8032dbc4;

extern char D_8035B330[];
void fn_8006a8f0(char *, D_8032dbc4 *, V3 *, int, int, int, int, int, int);

void fn_8017cf14(D_8032dbc4 *entity) {
    fn_8006a8f0(D_8035B330, entity, &entity->position, entity->effect, 10, 0, 1, 0, 0);
}

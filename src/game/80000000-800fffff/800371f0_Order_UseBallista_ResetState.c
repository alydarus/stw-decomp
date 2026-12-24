/* Order_UseBallista_ResetState @ 800371f0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x803125a4. */
#include "match/ctx.h"

typedef struct {
    char p0[0x20];
    int x20;
    char p24[0x34];
    int x58;
    char p5c[0xa4];
    f32 x100;
} Object_800371f0;

void Order_UseBallista_ResetState(Object_800371f0 *p) {
    p->x100 = 0.0f;
    p->x58 = 0;
    p->x20 = 0;
}

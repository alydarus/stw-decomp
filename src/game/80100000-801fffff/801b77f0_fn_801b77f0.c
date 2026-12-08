/* fn_801b77f0 @ 801b77f0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Clears +0x294[i] for every i below the count at +0x8 whose word at +0x2bc[i] equals the parameter.
 * Written from the binary (no twin with this shape). */
#include "match/ctx.h"

typedef struct {
    char p0[8];
    u32 x8;
    char pc[0x294 - 0xc];
    int x294[10];
    u32 x2bc[10];
} O801b77f0;

void fn_801b77f0(O801b77f0 *o, u32 v) {
    u32 i;

    for (i = 0; i < o->x8; i++) {
        if (v == o->x2bc[i]) {
            o->x294[i] = 0;
        }
    }
}

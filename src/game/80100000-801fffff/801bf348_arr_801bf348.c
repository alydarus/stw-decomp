/* arr_801bf348 @ 801bf348  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * +0x48 = (float at +0x8 of entry +0x1ac of the pointer list - +0x198) / +0x19c, then sets +0x4d.
 * The list at +0x188 starts at word 3 of its block; its length is not known, so it is indexed as a pointer.
 * Written from the binary (no twin with this shape). */
#include "match/ctx.h"

typedef struct {
    char p0[8];
    f32 x8;
} R801bf348;

typedef struct {
    char p0[0x188];
    R801bf348 **x188;   /* block whose pointer list starts at word 3 (+0xc) */
    char p18c[0x198 - 0x18c];
    f32 x198;
    f32 x19c;
    char p1a0[0x1ac - 0x1a0];
    int x1ac;
} P801bf348;

typedef struct {
    char p0[0x48];
    f32 x48;
    char p4c;
    u8 x4d;
} O801bf348;

void arr_801bf348(O801bf348 *o, P801bf348 *p) {
    o->x48 = (p->x188[p->x1ac + 3]->x8 - p->x198) / p->x19c;
    o->x4d = 1;
}

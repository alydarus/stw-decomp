/* try_fire @ 8009105c  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5)
 * When the character at +0x5454 is set, the float at +0x10 of its +0xbc block (progress in
 * include/include/character_generated.h) is above zero and bit 0x04 of its +0x233 flags is set, calls TheSpartanKind_SelectHeldModels with
 * the character's +0x5f4 (weapon_kind in that header) and two zeroed ints it fills in.
 * Written from the binary; the other caller of TheSpartanKind_SelectHeldModels, FUN_80090930, sets up the same call (two zeroed words at
 * +0x8/+0xc of its frame), so the call and its two outputs are an inline (fire, after the csv name try_fire). The
 * outputs are zeroed with one chained assignment, which gives the DOL store order (+0xc, then +0x8).
 * Bits: GameCube bit-fields start at the top bit, so 0x04 is b2.
 * GC 8009109c..800910ac passes two stack addresses in r5/r6, as in FUN_80090930; 80090e20 and 80090e34 write the two outputs.
 * GC 800910ac calls TheSpartanKind_SelectHeldModels at 80090cfc.
 */
#include "match/ctx.h"

extern "C" {

typedef struct {
    u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1;
    u8 b3 : 1, b2 : 1, b1 : 1, b0 : 1;
} F8;

typedef struct {
    char p0[0x10];
    f32 x10;
} P8009105c;

typedef struct {
    char p0[0xbc];
    P8009105c *xbc;
    char pc0[0x233 - 0xc0];
    F8 x233;
    char p234[0x5f4 - 0x234];
    int x5f4;
} C8009105c;

typedef struct {
    char p0[0x5454];
    C8009105c *x5454;
} O8009105c;

extern void TheSpartanKind_SelectHeldModels(O8009105c *o, int kind, void **a, void **b);

static inline void fire(O8009105c *o, int kind) {
    void *a, *b;

    a = b = 0;
    TheSpartanKind_SelectHeldModels(o, kind, &a, &b);
}

void try_fire(O8009105c *o) {
    C8009105c *c = o->x5454;

    if (c && c->xbc->x10 > 0.0f && c->x233.b2) {
        fire(o, c->x5f4);
    }
}
}

/* Ent_SQUAD_ACT_KILLZONE_Trigger @ 80236264  EXACT GC/2.7 -O4,s -str pool - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair) */
/* Xbox pair 0x12f040 (thiscall, ret 4): after the base trigger test (0x1159b0, GC 800669d8, this only), for squads 1..17 */
/* it maps the entity's group +0x26 and the squad (0x9afa0, GC 800ab310), reads their relation (0x9aec0, GC 800ab230), */
/* replaces it with the per-squad override at +0x14+k when set (0x9afc0, GC 800ab3ac) and writes it back (0x9afd0, GC 800ab3c0); */
/* all four are methods of the 22-row alliance table D_8038ca98 (Xbox 0x30f970). */
/* 800ab310, 800ab230 and 800ab3ac return int (published signatures); the results are kept as bytes (Xbox stores al). */
#include "match/ctx.h"

struct Ent { char p0[0x14]; u8 x14[0x12]; u8 x26; };
extern u32 D_8038ca98[];
extern "C" u8 FUN_800669d8(Ent *e);
extern "C" int fn_800ab310(u32 *t, int g, int k);
extern "C" int fn_800ab230(u32 *t, u8 a, u8 b);
extern "C" int FUN_800ab3ac(u32 *t, int v);
extern "C" void fn_800ab3c0(u32 *t, u8 a, u8 b, u8 m);

extern "C" void Ent_SQUAD_ACT_KILLZONE_Trigger(Ent *self, u32 on) {
    if (FUN_800669d8(self) && on) {
        for (u32 k = 1; k < 0x12; k++) {
            u8 a = fn_800ab310(D_8038ca98, self->x26, 0x55);
            u8 b = fn_800ab310(D_8038ca98, k, 0x55);
            u8 rel = fn_800ab230(D_8038ca98, a, b);
            if (self->x14[k]) rel = FUN_800ab3ac(D_8038ca98, self->x14[k]);
            fn_800ab3c0(D_8038ca98, a, b, rel);
        }
    }
}

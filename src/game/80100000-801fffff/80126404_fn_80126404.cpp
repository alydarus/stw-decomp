/* fn_80126404 @ 80126404  EXACT GC/2.7 - gama20000 (AI-generated: Gemini 4 Carbon, reworked by Claude Opus 5.5, header reviewed by Codex) */
/* Release the current target (+0x2c), save it at +0x30 and clear +0x2c.
 * GC call sites: 801254c4, 80125654, 801257ec, 801259bc. Xbox counterpart: 0xc6110.
 * Fighter and Brain follow the 801271a0 excerpt in context/801265e4.md. At310 is a local view starting at
 * Character::health (character_generated.h). health_generated.h only covers the first 0x44 bytes.
 * GC 80126494..98 passes target+0x310 to 800a1580. Xbox 0xc6159..5f passes target+0x3a0 to 0xa1fb0.
 * lower_x124 models Xbox 0xc5e70 (called at 0xc617c with ECX = target+0x3a0). It subtracts or clears the
 * count and updates both threshold bits. GC 801264a0..8012651c keeps the target in r7.
 * BattleStats::effective_attacker_num is uchar in battlestats_generated.h but used as s8 here
 * (GC extsb at 801264b0, Xbox movsx at 0xc5e70). The comparison is unsigned on both platforms.
 * Grey area: infer get_x438() for the read and a direct clear from DropTarget in context/801265e4.md:335.
 * GC 80126530..48 repeats at 8012749c, 801276cc and 80128160. The bytes do not establish const qualification. */
#include "match/ctx.h"
#include "include/gc_types.h"
#include "include/battlestats_generated.h"

namespace {

struct Flags8 {
    u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
};

struct At310 {
    BattleStats *stats;
    char pad4[0x120 - 4];
    Flags8 f120;
    char pad121[3];
    u32 x124;

    void lower_x124(s8 n)
    {
        if (x124 > n) {
            x124 = x124 - n;
        } else {
            x124 = 0;
        }
        f120.b80 = x124 >= stats->ideal_min_attackers;
        f120.b40 = x124 >= stats->ideal_min_attackers * 2;
    }
};

struct At520 {
    char pad0[0x10];
    u8 x10;
    char pad11;
    u16 x12;
};

struct Fighter {
    char pad0[0x310];
    At310 x310;
    Fighter *x438;
    char pad43c[0x520 - 0x43c];
    At520 *x520;

    Fighter *get_x438() const { return x438; }
};

struct Brain {
    char pad0[0x24];
    Fighter *x24;
    char pad28[4];
    Fighter *x2c;
    Fighter *x30;
    char pad34[4];
    f32 x38;
    char pad3c[4];
    int x40;
    char pad44[0x74 - 0x44];
    Flags8 f74;
};

} // namespace

extern "C" {
void fn_800a1580(At310 *o, Fighter *f);
void fn_80126404(Brain *o);
}

void fn_80126404(Brain *o)
{
    if (o->x2c && o->x2c->x520) {
        if (o->x24->x520) {
            o->x2c->x520->x12--;
        } else {
            o->x2c->x520->x10--;
        }
    }
    if (o->f74.b20) {
        o->f74.b40 = 1;
        o->f74.b20 = 0;
    }
    if (o->x2c) {
        fn_800a1580(&o->x2c->x310, o->x24);
        o->x2c->x310.lower_x124(o->x24->x310.stats->effective_attacker_num);
        o->f74.b02 = 1;
        o->x38 = 0.0f;
        if (o->x2c->get_x438() == o->x24) {
            o->x2c->x438 = 0;
        }
    }
    o->f74.b80 = 1;
    o->x30 = o->x2c;
    o->x40 = 1;
    o->x2c = 0;
}

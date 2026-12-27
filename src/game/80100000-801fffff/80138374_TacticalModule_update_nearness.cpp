/* TacticalModule_update_nearness @ 80138374  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, review and revisions by GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6)
 * Sets two flag bits of the owner (+0x44c) and its value at +0x23c from two squared distances: the owner's +0x320
 * (dist_sq in the published 80135ffc) and the target's +0x78. Called once per update by 801374a0 (GC 801375e4).
 * The old int(int) declaration is misleading. GC 801375e0..e8 passes the object and overwrites r3 on return.
 * At 801384b8 r3 becomes the owner for the last store. Xbox 0xbd0d0 uses ecx as this and ends with a plain
 * ret at 0xbd1ec. The two decisions live in cl and dl through 0xbd1b7..1e5. The helper boundary and the
 * reference parameter are inferred. Xbox 0xbd16c..175 also retains the separate tests against 1 and 5.
 * The flag bytes are `bool` bit-fields: GC 801384b0 and 801384c0 insert the two flags without a clrlwi mask.
 * GC 80138448..58 tests the byte at +0x71 of the stats against 1 and then against 5; both tests are in the DOL.
 * GREY AREA, inferred: `decide` is an inline member used once, which returns the proximity flag and writes bit 0x80
 * through a reference. The DOL shows the result of the three tests built in r5 and then copied to the flag's own
 * register (GC 80138438 `mr r6,r5`), and the flag tested at 801383a0 kept in r7 although r0 would be free for it if
 * it were a local of the function itself. Single-use predicates of this kind: should_fire, locked in 80135ffc.
 */
/* battle stats fields named from include/include/battlestats_generated.h (record reached through health +0x310) */
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
/* battle stats field names from include/include/battlestats_generated.h */
#include "match/ctx.h"

struct Bits {
    bool b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
};

struct Stats {
    char p0[0x71];
    u8 preferred_pos_ref;
    char p72[0x78 - 0x72];
    Bits flags_78;
};

struct Chr {
    char p0[0x18];
    f32 pos_y;
    char p1c[0x23c - 0x1c];
    f32 nearness_unread;
    char p240[0x30c - 0x240];
    Bits state30c;
    char p30d[0x310 - 0x30d];
    Stats *stats;
    char p314[0x320 - 0x314];
    f32 dist_sq;
    char p324[0x44c - 0x324];
    Bits flags44c;
};

struct Target {
    char p0[0x58];
    f32 target_pos_y;
    char p5c[0x78 - 0x5c];
    f32 goal_dist_sq;
};

struct Brain {
    char p0[0x11c];
    int melee_flag;
};

struct Obj3c {
    char p0[0x42c];
    u32 member_count;
};

struct O {
    char p0[0x28];
    Brain *brain;
    Chr *chr;
    Target *target;
    char p34[0x3c - 0x34];
    Obj3c *foe;
    char p40[0x6c - 0x40];
    f32 leash_dist_sq;
    char p70[0x7c - 0x70];
    Bits flags7c;

    bool decide(bool &flag80);
};

inline bool O::decide(bool &flag80)
{
    Stats *stats;
    bool close = true;
    Chr *c;

    if (!(chr->dist_sq < 225.0f)) {
        if (!(target->goal_dist_sq < 225.0f)) {
            close = false;
        }
    }

    if (!close) {
        flag80 = false;
    } else {
        if (flags7c.b04 && !chr->state30c.b80) {
            flags7c.b04 = false;
        }
        if (!flags7c.b04) {
            c = chr;
            stats = c->stats;
            if (stats->flags_78.b40) {
                flag80 = true;
            } else {
                flag80 = foe->member_count == 1 || c->dist_sq < leash_dist_sq || target->goal_dist_sq < leash_dist_sq;
                if (brain->melee_flag != 1 && stats->preferred_pos_ref > 1 && stats->preferred_pos_ref > 5) {
                    flag80 = false;
                }
            }
        } else {
            flag80 = false;
        }
    }
    return close;
}

extern "C" void TacticalModule_update_nearness(O *o)
{
    bool flag80;
    bool close = o->decide(flag80);

    if (flag80 && o->chr->pos_y < 0.5f + o->target->target_pos_y) {
        o->chr->nearness_unread = -0.5f;
    } else {
        o->chr->nearness_unread = -6.0f;
    }
    o->chr->flags44c.b80 = flag80;
    o->chr->flags44c.b40 = close;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Stats, AT(Stats, preferred_pos_ref, Shared_BattleStats, preferred_pos_ref) && AT(Stats, flags_78, Shared_BattleStats, flags78));
SAME_LAYOUT(Chr, AT(Chr, pos_y, Shared_Character, pos.y) && AT(Chr, nearness_unread, Shared_Character, nearness_unread) && AT(Chr, state30c, Shared_Character, state30c) &&
    AT(Chr, stats, Shared_Character, health.stats) && AT(Chr, dist_sq, Shared_Character, health.dist_sq) && AT(Chr, flags44c, Shared_Character, health.flags13c));
SAME_LAYOUT(Obj3c, AT(Obj3c, member_count, Shared_Character, health.member_count));

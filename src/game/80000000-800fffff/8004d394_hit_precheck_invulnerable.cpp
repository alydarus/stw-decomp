/* hit_precheck_invulnerable @ 8004d394 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Character layout per character_generated.h and character_hit_800468e0.h (missile_hits at +0x5fc). BattleStats+0x78 masks from battle_stats_bits.h and type IDs from game_enums.h. */
#include "include/gc_types.h"
#include "include/game_enums.h"

#include "include/health_generated.h"

struct BattleStats {
    char p0[0x69];
    uchar missile_defence;
    char p6a[0x78 - 0x6a];
    uchar : 5, arrows_pass_through : 1, friendly_projectiles : 1, : 1;
};

struct Flags {
    uchar b80:1, b40:1, b20:1, b10:1, b08:1, b04:1, b02:1, b01:1;
};

struct Character {
    char p0[0xc4];
    int char_type;
    char pc8[0x235 - 0xc8];
    Flags flags235;
    char p236[0x30c - 0x236];
    Flags state30c;
    char p30d[3];
    Health health;
    char p354[0x5d0 - 0x354];
    Flags flags5d0;
    char p5d1[0x5fc - 0x5d1];
    uchar missile_hits;
};

// 8004d394  HitPrecheck: true = the hit is refused, *out_result is what the caller returns
// 8004c654 is called with the damage in f1 (fmr f1, f30); not read here
extern "C" bool hit_precheck_invulnerable(float, Character *v, int *out_result, Character *shooter, bool hostile, bool fixed)
{
    if (v->state30c.b20) {
        *out_result = 3;
        return true;
    }
    bool invuln = v->flags5d0.b10 || v->health.mode == 2 || v->health.mode == 3;
    if (invuln) {
        if (!fixed) {
            if (v->char_type == CT_ROMAN_PRIEST || v->char_type == 0x11 || v->char_type == CT_UNDEAD_SEJANUS) {
                if (shooter) {
                    v->flags235.b04 = 1;
                    *out_result = 5;
                    return true;
                }
                *out_result = 1;
                return true;
            }
        }
        if (shooter) {
            if (shooter->char_type == 0x11) return false;
        }
        *out_result = 1;
        return true;
    }
    if (!fixed) {
        if (v->flags5d0.b08 || v->health.stats->missile_defence > 100) {
            *out_result = 1;
            return true;
        }
    }
    if (!fixed) {
        if (v->missile_hits > 3 || v->health.stats->arrows_pass_through) {
            *out_result = 1;
            return true;
        }
    }
    if (!hostile) {
        if (!v->health.stats->friendly_projectiles) {
            *out_result = 3;
            return true;
        }
    }
    return false;
}

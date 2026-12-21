/* death_drop_pickups @ 80046b34  EXACT GC/2.7 (no -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5, GLM-5.3-Flash. Review and header edits by GPT-6.3 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   drop_types: this function passes death_drop_pickup_type and _count of BattleStats to 80046d04, which stores them at
   +0x5b8 and +0x5bc. The four bytes hold PICKUP_TYPE_ values (game_enums.h).
   Rewrite of a machine-tuned match. With flag 0x40 of +0x239 and a nonzero kill_flag, try the character's
   drop. Unless its type is zero and chance >= 100, also try the player's drop. A further type-1 roll requires
   no 1, 2 or 3 among the four bytes at +0x5b8 and a health sum below the limit. Always call fn_80046fa0.
   - Local views of character_generated.h (kill_flag +0x237, flags239, Health +0x310), health_generated.h
     (stats +0, owner +4, signed hp +0xa) and battlestats_generated.h (DEATH_DROP_PICKUP +0x56..58).
   - Inferred Health getters for both sets of rolls. GC 80046b60..ba0 and 80046bc0..c08 follow the same stats
     pointer path. The first call loads type then count, the second count then type. Direct reads change
     80046bfc..c04. See 801448c0 for a byte getter through +0x310 and 80035d04 for Health::reset_hp().
   - GC 80046c0c/3c/54 sets, clears and tests ok. The limit passes through float (80046c60..ca8, fsubs,
     fctiwz). Xbox 0xaa610 loads a dword at 0x315cdc into eax (0xaa700) and compares di with ax (0xaa714).
   - Rng_int takes a seed pointer and a bound and returns an int. GC 80046b7c..88 passes both and compares
     r3. The wrapper at 80206120 calls 8007c1dc, which updates *r3 and uses r4 to scale the result.
   - Player, Tuning and EntityManager globals follow 80252910, 8004f044 and 802052c0 respectively. */
#include "match/ctx.h"

struct Bits { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; };

struct BattleStats {
    char pad0[0x56];
    u8 death_drop_pickup_type;
    u8 death_drop_pickup_chance;
    u8 death_drop_pickup_count;
};

struct Character;
struct Health {
    BattleStats *stats;
    Character *owner;
    char pad8[2];
    s16 hp;
    u8 drop_type() const { return stats->death_drop_pickup_type; }
    u8 drop_chance() const { return stats->death_drop_pickup_chance; }
    u8 drop_count() const { return stats->death_drop_pickup_count; }
};

struct Character {
    char pad0[0x237];
    u8 kill_flag;
    char pad238;
    Bits flags239;
    char pad23a[0x310 - 0x23a];
    Health health;
    char pad31c[0x5b8 - 0x31c];
    u8 drop_types[4];
};

struct Tuning { char pad0[0x2d1c]; u16 x2d1c; };
struct EntityManager { char pad0[0x3ee8]; u16 x3ee8; };
struct Rng { u32 seed; };

extern "C" {
extern Tuning D_803c2e54;
extern EntityManager D_8035b330;
extern Rng sda_m6630;
extern Character *sda_m7708;
int Rng_int(Rng *r, int n);
void fn_80046d04(Character *c, int type, u32 count);
void fn_80046fa0(Character *c);
void death_drop_pickups(Character *c);
}

void death_drop_pickups(Character *c)
{
    if (c->flags239.b40 && c->kill_flag != 0) {
        if (c->health.drop_type() != 0) {
            u8 chance = c->health.drop_chance();
            if (chance == 100 || Rng_int(&sda_m6630, 100) <= chance)
                fn_80046d04(c, c->health.drop_type(), c->health.drop_count());
        }
        if (c->health.drop_type() != 0 || c->health.drop_chance() < 100) {
            u8 ok, i;
            if (sda_m7708->health.drop_type() != 0) {
                u8 chance = sda_m7708->health.drop_chance();
                if (chance == 100 || Rng_int(&sda_m6630, 100) <= chance)
                    fn_80046d04(c, sda_m7708->health.drop_type(), sda_m7708->health.drop_count());
            }
            ok = 1;
            for (i = 0; i < 4; i++) {
                if (c->drop_types[i] == 3 || c->drop_types[i] == 2 || c->drop_types[i] == 1) {
                    ok = 0;
                    break;
                }
            }
            if (ok) {
                u16 have = sda_m7708->health.hp + D_8035b330.x3ee8;
                u16 limit = (f32)D_803c2e54.x2d1c;
                if (have < limit && (u16)Rng_int(&sda_m6630, limit * 3 >> 1) > have)
                    fn_80046d04(c, 1, sda_m7708->health.drop_count());
            }
        }
    }
    fn_80046fa0(c);
}

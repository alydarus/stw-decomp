/* Health_PeekDamage @ 800a2180  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a volatile match)
 * Saves hp, runs the damage rule of Health_ApplyDamage (800a2064, Xbox 0xa0930) with force = false, restores hp and
 * returns the would-be hp. Xbox pair 0xa09f0 keeps the saved hp in di and runs the same VIP / invulnerable /
 * survivor / deadman tests. Field offsets as include/include/health_generated.h and character_generated.h; mode
 * values from game_enums.h (BattleMode); sda_m7708 is r13-0x7708, compared with the attacker as in Xbox 0xa0a04.
 * Grey-area call: the deadman test goes through a const predicate. Evidence: GC 0x800a224c reloads mode for that test
 * with no store since the survivor test's load at 0x800a221c (the same reload sits at 0x800a2134 in 800a2064);
 * a plain h->mode there is reused from 0x800a221c instead.
 * Max health is read signed (lha at 0x800a2288, as at 0x801283d0 in 801283a0), so the record view declares it s16. */
/* Independent review (GPT-6.2 Astra): The external entry uses the unmangled Health symbol listed for 800a2180. */
#include "match/ctx.h"
#include "include/game_enums.h"

struct BattleStats {
    u8 pad0[0x52];
    s16 max_health;
};

struct Character {
    u8 pad0[6];
    u16 uid;
    u8 pad8[0xc4 - 0x8];
    s32 char_type;
    u8 padc8[0x5e4 - 0xc8];
    Character *last_attacker; /* kept with its uid at +0x5e8 */
    u32 last_attacker_uid;
};

struct Health {
    BattleStats *stats;
    Character *owner;
    u8 pad8[2];
    s16 hp;
    u8 padc[0x3c - 0xc];
    s32 mode;
    u8 pad40[0x44 - 0x40];
};

struct DebugOpts {
    u8 pad0[0x5c];
    u8 x5c;
};
extern DebugOpts D_803a64dc;
extern Character *sda_m7708;

static inline bool IsInvulnerable(const Health *h)
{
    return h->mode == BM_SUPERMAN || h->mode == BM_INVINCIBLE;
}

static inline bool IsDeadman(const Health *h)
{
    return h->mode == BM_DEADMAN;
}

/* body of Health_ApplyDamage (800a2064) */
static inline s16 ApplyDamage(Health *h, s16 damage, Character *by, bool force)
{
    if (h->mode == BM_VIP && !force) {
        if (by != NULL) {
            if (by != sda_m7708)
                return h->hp;
        } else {
            Character *owner = h->owner;
            Character *last = owner->last_attacker;
            if (last != NULL && owner->last_attacker_uid != last->uid)
                owner->last_attacker = NULL;
            if (owner->last_attacker != sda_m7708)
                return h->hp;
        }
    }
    if (!IsInvulnerable(h)) {
        h->hp -= damage;
        if (h->mode == BM_SURVIVOR && h->hp < 1) {
            h->hp = 1;
        } else if (h->hp < 0 || IsDeadman(h)) {
            h->hp = 0;
            if (h->owner->char_type == CT_THE_SPARTAN && D_803a64dc.x5c)
                h->hp = h->stats->max_health;
        }
    }
    return h->hp;
}

extern "C" s16 Health_PeekDamage(Health *h, s16 damage, Character *by)
{
    s16 saved = h->hp;
    s16 result = ApplyDamage(h, damage, by, false);
    h->hp = saved;
    return result;
}

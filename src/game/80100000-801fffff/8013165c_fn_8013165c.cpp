/* fn_8013165c @ 8013165c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Selects one of three values for Activities_StartDodge and stores the result of Rng_float at +0x48.
 * The loads at 801316d4 and 80131700 bracket the test of mask 0x08 at +0x24c.
 * The same pattern occurs at 801300e4 and 801300fc. The Xbox counterpart of 8012fac0
 * isolates the bit at 0xb3b0d..0xb3b16. On GC, the caller tests the low byte returned by 8012a358.
 * At 801317ac and 801317d0 the caller narrows r4 and r6 to eight bits before calling
 * Activities_StartDodge with the record embedded at +0x24c.
 */
/* GC 80130c50 and 80130bd8 give the Counter timer, target, flags, deadline,
 * cooldown and kind. GC 8012e348 and 8012e49c compare Character +0x343 with
 * BattleStats.max_muller_count. GC 80131018 saves this count at +0x4d for
 * 8013123c. See w6_types.h for activity, state30c and Health.attack_state.
 * GC 80131778 clears the count before the dodge. The +0x79 mask is
 * BS_DODGE_IS_UNTARGETTABLE (battle_stats_bits.h). GC 8012a358 takes the
 * navigator at +0x30, which also supplies the target in 80130f50. */
#include "match/ctx.h"

struct Bits { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; };

struct BattleStats { char pad0[0x79]; Bits flags79; };

struct Activity {
    Bits flags;
    Bits flags2;
    char pad2[0x254 - 0x24e];
    int id;
    char padc[0x80 - 0xc];
    void *owner;
};

struct Character {
    char pad0[0x24c];
    Activity activity;
    char pad2d0[0x30c - 0x2d0];
    Bits state30c;
    char pad30d[0x310 - 0x30d];
    BattleStats *stats;
    char pad314[0x343 - 0x314];
    u8 mullerCount;
};

struct CombatManager { char pad0[0xfc]; Character *owner; };

struct Counter {
    char pad0[0x28];
    CombatManager *manager;
    Character *owner;
    void *navigator;
    char pad34[0x3c - 0x34];
    int target;
    char pad40[0x44 - 0x40];
    f32 until;
    f32 cooldown;
    char pad4c[0x4e - 0x4c];
    u8 kind;
};

extern "C" {
extern f32 D_80360434[];
extern int sda_m6630;
u8 fn_8012a358(void *navigator);
int Rng_int(int *seed, int range);
f32 Rng_float(int *seed);
void Activities_StartDodge(Activity *activity, int choice, int arg3, int arg4, int arg5);
}

static inline u8 test_24c_60(Character *f) {
    u8 busy = 1;
    if (!f->activity.flags.b20) {
        if (!f->activity.flags.b40)
            busy = 0;
    }
    return busy;
}

static inline int test_24c_08(const Character *f) { return f->activity.flags.b08; }

extern "C" void fn_8013165c(Counter *b) {
    if (!test_24c_60(b->manager->owner)) {
        if (b->until >= D_80360434[0] || b->owner->activity.id == 5 || b->owner->state30c.b04) {
            Character *me = b->owner;
            if (test_24c_08(me)) {
                if (me->state30c.b40) {
                    if (!fn_8012a358(b->navigator))
                        return;
                } else {
                    me->activity.flags.b40 = 1;
                    me->activity.flags.b08 = 1;
                    me->activity.flags2.b10 = 1;
                }
            } else {
                return;
            }
        }
    }
    if (b->kind == 2)
        return;
    if (!test_24c_60(b->manager->owner))
        return;
    b->owner->mullerCount = 0;
    s8 roll = Rng_int(&sda_m6630, 100);
    int choice;
    if (roll < 20)
        choice = 3;
    else if (roll < 60)
        choice = 1;
    else
        choice = 2;
    Activities_StartDodge(&b->owner->activity, (u8)choice, b->target, (u8)(b->owner->stats->flags79.b80 != 0), 1);
    b->cooldown = Rng_float(&sda_m6630);
    b->kind = 2;
}

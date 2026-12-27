/* TargetModule_start_attack @ 8012a564  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, reviewed and revised by Codex GPT-6.3 Astra) */
/* AnimId is inferred. GC 80173ef0..80173f10 and Xbox 0x10f89c..0x10f8a3 index the same 388
   labels at 8031c408 and 0x2bfb98. GC 800508a0, 800ad21c and 800afd54 dispatch on the word at +0x1ac.
   GC 8003b870..8003b8a0 clears 0x184 entries (ANIM_ID_COUNT). GC 8003b34c..8003b380 fills
   Skeleton + 0xc + 4*id until that same value ends the list.
   The inferred entry() lookup follows current_entry in 800abb38, current_clip in 801ccc68 and anim in 801ce1e4. */
/* GC 8012a5a8..8012a648 selects the stored target and point or null arguments (Xbox 0xc7ed0).
   GC 8032a018 and 8032a3d8 give the attack ids in game_enums.h, 80329334 the follow-up bit.
   GC 80130110..8013017c sets +0xac to 0x3a and reads its flags at +0x3c. Only the first ten flags are
   modelled here. AttackTable_get computes a record pointer at 800e9134..800e9138. GC 800a8404 and
   80022e90 dereference targets, 80022ee4..80022f04 reads four point components, 800248fc stores u16 flags.
   GC 8012a664..8012a67c uses the attack as an animation id. GC 8012a7e8 resets it to the list terminator.
   BattleStats names follow battlestats_generated.h and battle_stats_bits.h. See 801e6be4..801e6bfc for +0x328.
   Original unchecked index in flags_of with separate subtraction at 8012a598, halfword read at 8012a5a4
   without a lower bound (Xbox 0xc7edd, 0xc7eeb). The skeleton lookup also assumes a valid id.
   GC 8012a5a8 tests the low byte, 8012a7e0 forwards it unchanged and 8012b928 uses its low bit.
   The slot begins with a word (8012aa04, 8012a7c8), unlike the byte view in combat_note_ring.h.
   Ring layout follows w6_types.h. Xbox 0x6ebc0 calls cancel (0x6eb60). The take split follows combat_note_ring.h.
   On a full ring 8007bb7c returns 1, then GC 8012a7c4..8012a7e4 writes through zero
   (Xbox 0x6ec1a returns zero, 0xc8007 writes through it). The diagnostic uses pool 802fab8c + 0x172. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "include/game_enums.h"
#include "match/anim_clip.h"

namespace {
enum AnimId {
    ANIM_ATTACK1 = ATTACK1,
    ANIM_ATTACK_COUNTERSTRIKE = ATTACK_COUNTERSTRIKE,
    ANIM_ID_COUNT = 0x184
};

struct Flags8 {
    u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
};

struct MsgSlot {
    u32 payload;
    u8 byte4;
    char p5[3];
    u8 is_free;
    u8 flag;
    char pa[2];
    int type;
    int listeners;
};

} // namespace
extern "C" {
extern char D_802fab8c[];
void Debug_Printf(const char *, ...);
s32 Debug_FlushPrint_stub(void);
}
namespace {

struct MsgRing {
    MsgSlot slot[10];
    u32 posted;
    char pcc[9];
    u8 live;
    s8 write;

    void cancel(int type)
    {
        for (int k = 0; k < 10; k++) {
            MsgSlot *s = &slot[k];
            if (s->is_free == 0 && s->type == type) {
                s->is_free = 1;
                s->type = 1;
                s->flag = 0;
                live--;
                break;
            }
        }
    }

    MsgSlot *take(int type)
    {
        s8 at = write;
        s8 first = at;
        do {
            MsgSlot *s = &slot[at];
            if (s->is_free != 0) {
                s->is_free = 0;
                s->flag = 0;
                s->listeners = 0;
                s->type = type;
                live++;
                write = at + 1;
                if (write == 10)
                    write = 0;
                return s;
            }
            at++;
            if (at == 10)
                at = 0;
        } while (at != first);
        Debug_Printf(&D_802fab8c[0x172]);
        Debug_FlushPrint_stub();
        return 0;
    }

    MsgSlot *post(int type)
    {
        if (posted & type)
            cancel(type);
        posted |= type;
        return take(type);
    }
};

struct CombatManager {
    char p0[8];
    MsgRing ring;
};


struct Skeleton {
    char p0[0xc];
    AnimClip *anim_data[ANIM_ID_COUNT];

    AnimClip *entry(AnimId id) const { return anim_data[id]; }
};

struct BattleStats {
    char p0[0x18];
    f32 min_impact_time_diff;
    char p1c[0x77 - 0x1c];
    u8 unblockable_attacks : 2, explosive : 2, uninterruptible_attacks : 2, quick_retaliate : 1, instant_collision : 1;
};

struct Character {
    char p0[0x188];
    Skeleton *skeleton;
    char p18c[0x24c - 0x18c];
    char activity[0x80];
    char p2cc[0x310 - 0x2cc];
    BattleStats *stats;
    char p314[0x328 - 0x314];
    f32 float328;
};

struct TargetModule {
    char p0[0x24];
    Character *owner;
    CombatManager *mgr;
    Character *target;
    char p30[0x64 - 0x30];
    f32 point[4];
    Flags8 flags74;
    char p75[0xac - 0x75];
    AnimId attack;
};

struct AttackTable {
    char p0[0x2a];
    u16 attack_flags[ATTACK_COUNTERSTRIKE - ATTACK1 + 1];

    u16 flags_of(AnimId id) const
    {
        int i = id - ANIM_ATTACK1;
        return attack_flags[i];
    }
};

} // namespace
extern "C" {
AttackTable *AttackTable_get(Character *c);
void Activities_StartNpcAttack(void *activity, Character *target, AnimId attack);
void Activities_StartAttackFull(void *activity, const f32 *point, Character *target, AnimId attack, u16 flags, int uninterruptible);
void TargetModule_mark_attack_started(TargetModule *n, u8 flag);
}
namespace {

} // namespace

extern "C" void TargetModule_start_attack(TargetModule *n, u32 payload, u8 use_target)
{
    AnimId attack;
    u16 flags = 0;

    attack = n->attack;
    if (attack <= ANIM_ATTACK_COUNTERSTRIKE)
        flags = AttackTable_get(n->owner)->flags_of(attack);
    if (use_target) {
        if (n->flags74.b01)
            Activities_StartNpcAttack(n->owner->activity, n->target, n->attack);
        else
            Activities_StartAttackFull(n->owner->activity, n->point, n->target, n->attack, flags, n->owner->stats->uninterruptible_attacks);
    } else {
        if (n->flags74.b01)
            Activities_StartNpcAttack(n->owner->activity, 0, n->attack);
        else
            Activities_StartAttackFull(n->owner->activity, 0, 0, n->attack, flags, n->owner->stats->uninterruptible_attacks);
    }
    if (n->owner->stats->min_impact_time_diff > 0.0f) {
        f32 t = n->owner->skeleton->entry(n->attack)->meta.impact.impact_time;
        if (flags & AI_HAS_FOLLOW_UP)
            t += 1.5f;
        else if (n->flags74.b01)
            t += 1.0f;
        if (t > n->target->float328)
            n->target->float328 = t;
    }
    MsgSlot *s = n->mgr->ring.post(0x800);
    s->payload = payload;
    s->byte4 = 0;
    s->flag = 1;
    n->attack = ANIM_ID_COUNT;
    TargetModule_mark_attack_started(n, use_target);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(MsgSlot, AT(MsgSlot, payload, Shared_MsgSlot, arg.value) && AT(MsgSlot, byte4, Shared_MsgSlot, arg2.kind) && AT(MsgSlot, is_free, Shared_MsgSlot, is_free) &&
    AT(MsgSlot, flag, Shared_MsgSlot, flag) && AT(MsgSlot, type, Shared_MsgSlot, type) && AT(MsgSlot, listeners, Shared_MsgSlot, listeners) &&
    sizeof(MsgSlot) == sizeof(Shared_MsgSlot));
SAME_LAYOUT(MsgRing, AT(MsgRing, slot, Shared_MsgRing, slot) && AT(MsgRing, posted, Shared_MsgRing, posted_types) && AT(MsgRing, live, Shared_MsgRing, live) &&
    AT(MsgRing, write, Shared_MsgRing, write) && sizeof(MsgRing) == sizeof(Shared_MsgRing));
SAME_LAYOUT(CombatManager, AT(CombatManager, ring, Shared_CombatManager, ring));
SAME_LAYOUT(BattleStats, AT(BattleStats, min_impact_time_diff, Shared_BattleStats, min_impact_time_diff) && AFTER(BattleStats, p1c, Shared_BattleStats, flags77));
SAME_LAYOUT(Character, AT(Character, skeleton, Shared_Character, anim.skeleton) && AT(Character, activity, Shared_Character, activity) && AT(Character, stats, Shared_Character, health.stats) &&
    AT(Character, float328, Shared_Character, health.impact_eta));

/* PositionalModule_read_notes @ 8013f990  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, review edits by Codex GPT-6.3 Astra) */
/* Message handler of an AI module: reads every note posted for this module (+0x1c) on the combat manager's ring (+8).
   The Xbox twin is 0xc5560..0xc5950. The DOL also compares the type with 3, which does nothing (8013fafc..8013fb18).
   - Type test of case 0x40000: CharacterType follows the DOL's keyword table (first record THE_SPARTAN = 0 at 803271ec,
     stride 0x3c, value at +0x30). GC 8004434c..80044370 and Xbox 0xa55a0..0xa55c4 test the six HYDRA codes.
     GC 80228a58 passes +0xc4 to the switch at 800ab310 and 80045864 uses it for the counters. The enum field
     and local for the word tested at 80140110..80140114 are inferred.
   - Ring: match/message_ring.h; first and next end in the same search, out of line on Xbox (0xae180,
     called at 0xc558c and 0xc593d). Xbox 0xc4e50 is set_melee_flag, 0x6ebc0 the post, 0x6eb60 the cancel.
   - Health+0x24 and +0x119 tests (80140120..8014017c): two flags set to 1 one after the other (80140120, 80140124), each
     cleared by its own test, consistent with nested tests. Their boundaries are inferred. Xbox 0xc5824..0xc584f.
   - The release of bit 0x02 of +0x48 is the body of 8013f0a4 (ring_cancel_post_2000_b), inlined at 801401e0 and 801403fc.
     The list removal is Xbox 0xc5cf0 (called at 0xc56fb with Health).
     GC 801403b4..801403f8 accesses six entries at +0x48. The indexed container is inferred as in 802610f4.
   - The mask reuses the loaded type as in 8012d744 (GC 8013fa74..8013fa78 and 801408ec..801408f0).
     The shift by the module index is unchecked at 8013f9b8 and Xbox 0xc5581. The flag getter follows the AI family at 8013f270.
   - BattleStats names from battlestats_generated.h. The melee time is converted twice from one byte on both builds
     (801405c8 and 801405e0; Xbox 0xc5732 and 0xc5739), supporting a second local. Its u32 type is inferred.
   - PositionalModule_set_target, PositionalModule_try_take_melee_slot, PositionalModule_hand_over_melee_slot and PositionalModule_choose_state as in signatures_801.csv. Rng_float takes the seed address
     (801405b4) and returns f1 (801405f8). GC 8020610c forwards r3 to 8007c188, which updates the seed at 8007c1b4.
   - GC 80140584..8014058c rebuilds the pooled literal each time. The 18 format names precede it at
     802fb8f8..802fba69 in that order. The const pointer array is inferred from 80311588, with no linked
     address claimed in this unit.
   - The ring indexes the current slot before wrapping on increment (8013fa08..8013fa18, 8013fd30..8013fd44,
     Xbox 0x6ebf0..0x6ebf6). No extra check is added.
   ORIGINAL UNDEFINED BEHAVIOUR (kept on purpose, both binaries do it): when the ring is full the post prints the
   diagnostic and returns null, and the callers still store through it (8013fdc8..d8, 8013ff60..7c, 801400b4..d0,
   80140380..90, 8014059c..ac, 801407d8..e8; Xbox 0xc56a8..0xc56b9). */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "include/game_enums.h"
#include "match/combat_module.h"
#include "match/message_ring.h"

static const char *const pixel_names[] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};

namespace {
/* the methods of the manager, on the shared CombatManager */
struct Manager : CombatManager {
    int flag() const { return melee_flag; }

    void drop(int type)
    {
        MsgRing *r = &ring;
        for (int k = 0; k < 10; k++) {
            if (!r->slot[k].is_free && r->slot[k].type == type) {
                r->slot[k].is_free = 1;
                r->slot[k].type = 1;
                r->slot[k].flag = 0;
                r->live--;
                break;
            }
        }
    }

    void set_melee_flag(int f, u8 arg)
    {
        if (melee_flag != f) {
            melee_flag = f;
            time_in_flag = 0.0f;
            drop(0x2000);
            MsgSlot *n = CombatManager_Post(this, 0x2000);
            n->arg.on = arg;
            n->flag = 1;
        }
    }
};

/* the melee places of Health as an indexed container: the index is added first (801403b4..801403f8) */
template <class T, int N> struct Arr {
    T e[N];
    T &operator[](u32 i) { return e[i]; }
};

/* the tests of the health part, on the shared Health */
struct HealthTests : Health {
    Arr<Character *, 6> &places() { return *reinterpret_cast<Arr<Character *, 6> *>(melee); }

    u8 passes_24(u8 skip)
    {
        u8 ok = 1;
        if (!skip) {
            if (!(time_since_clash > 2.0f * (0.1f * retaliate_level))) ok = 0;
        }
        return ok;
    }

    u8 passes_119(u8 skip)
    {
        u8 ok = 1;
        if (!passes_24(skip) && flagged_groups >= 2) ok = 0;
        return ok;
    }

    void remove(Character *who)
    {
        for (int i = 0; i < 6; i++) {
            if (who == places()[i]) {
                places()[i] = 0;
                if (token_count) token_count--;
            }
        }
    }
};

struct Module : CombatModule {
    int state;                          /* 0x44 */
    Bits8 flags_48;
    Bits8 flags_49;
    u8 p4a[2];
    int order;                          /* 0x4c id of message 0x100000 */
    u8 p50;
    u8 byte_51;
    u8 p52[2];
    f32 melee_time;                     /* 0x54 */
    f32 think_timer;                    /* 0x58 */
    f32 flank_timer;                    /* 0x5c */
    f32 float_60;

    Manager *mgr() const { return static_cast<Manager *>(manager); }

    void post_20()
    {
        MsgSlot *n = CombatManager_Post(manager, 0x20);
        n->arg.range = float_60;
        n->arg2.on = flags_48.b5;
        n->flag = 1;
    }

    void release_bit_02()
    {
        if (flags_48.b6) {
            flags_48.b6 = 0;
            /* the cast stands here in place of mgr(): one inline step more changes the registers */
            if (!flags_48.b7) static_cast<Manager *>(manager)->set_melee_flag(0, 0);
        }
    }
};
} // namespace

extern "C" {
extern int sda_m6630;
f32 Rng_float(int *seed);
void PositionalModule_choose_state(Module *m);
void PositionalModule_set_target(Module *m, Character *c);
void PositionalModule_try_take_melee_slot(Module *m);
void PositionalModule_hand_over_melee_slot(Module *m, u8 always, int flag);
void PositionalModule_read_notes(Module *m);
}

extern "C" void PositionalModule_read_notes(Module *m)
{
    for (MsgSlot *n = MsgRing_First(&m->manager->ring, 1u << m->module_index); n != 0; n = MsgRing_Next(&m->manager->ring)) {
        switch (n->type) {
        case 0x20000:
            m->think_timer = 0.0f;
            break;
        case 0x10000:
            if (m->target) {
                if (m->host->health.slot == 1) {
                    if (m->mgr()->flag() == 0) PositionalModule_try_take_melee_slot(m);
                } else if (!m->host->health.stats->flags78.b1 && m->state == 5 && m->mgr()->script_override != 1) {
                    PositionalModule_hand_over_melee_slot(m, 1, 0);
                }
                PositionalModule_choose_state(m);
            }
            break;
        case 2:
            PositionalModule_set_target(m, n->arg.sender);
            break;
        case 3:
            break;
        case 4:
            if (n->arg2.kind <= 2) {
                if (m->order == 1) {
                    m->order = 0;
                    if (m->mgr()->flag() == 2) m->mgr()->set_melee_flag(0, 0);
                    PositionalModule_choose_state(m);
                }
                if (m->target && m->target == n->arg.sender) {
                    m->byte_51 = 1;
                    m->think_timer = 0.0f;
                    if (m->host->health.stats->flags77.b6) m->flags_48.b1 = 1;
                }
            }
            break;
        case 0x40:
            if (m->order == 0) {
                m->float_60 = n->arg.range;
                m->flags_48.b5 = 1;
            }
            m->post_20();
            break;
        case 0x80:
            if (m->order == 0) {
                m->float_60 = n->arg.range;
                m->flags_48.b5 = 0;
            }
            m->post_20();
            break;
        case 0x20:
            m->float_60 = n->arg.range;
            m->flags_48.b5 = n->arg2.on;
            break;
        case 0x40000:
            if (m->order == 0) {
                Character *foe = m->target;
                u8 allowed = n->arg.on;
                if (foe) {
                    CharacterType type = (CharacterType)foe->char_type;
                    if (type == CT_THE_SPARTAN) allowed = static_cast<HealthTests &>(foe->health).passes_119(allowed);
                }
                if (allowed) {
                    if (!m->flags_48.b6 && m->host->health.stats->preferred_pos_ref <= 10) {
                        m->flags_48.b6 = 1;
                        m->flags_48.b7 = m->mgr()->flag() == 1;
                    }
                    PositionalModule_choose_state(m);
                } else {
                    m->release_bit_02();
                }
            }
            break;
        case 0x2000:
            if (m->mgr()->flag() != 1 && m->target) {
                static_cast<HealthTests &>(m->target->health).remove(m->host);
                m->release_bit_02();
            }
            {
                u8 time = m->host->health.stats->prefered_time_in_melee;
                u32 spread = time;
                f32 roll = Rng_float(&sda_m6630);
                roll *= 0.5f * spread;
                m->melee_time = 0.5f * time + roll;
            }
            PositionalModule_choose_state(m);
            break;
        case 0x80000:
            m->think_timer = 0.0f;
            m->flags_49.b0 = n->arg2.on;
            m->flank_timer = 0.0f;
            break;
        case 0x100000:
            if (n->arg2.kind & 1) {
                m->order = n->arg.value;
                if (m->order == 0 && m->mgr()->flag() == 2) m->mgr()->set_melee_flag(0, 0);
                PositionalModule_choose_state(m);
            }
            break;
        }
    }
}

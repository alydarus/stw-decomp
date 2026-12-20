/* fn_8013f990 @ 8013f990  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, review edits by Codex GPT-6.3 Astra) */
/* Message handler of an AI module: reads every note posted for this module (+0x1c) on the combat manager's ring (+8).
   The Xbox twin is 0xc5560..0xc5950. The DOL also compares the type with 3, which does nothing (8013fafc..8013fb18).
   - Type test of case 0x40000: CharacterType follows the DOL's keyword table (first record THE_SPARTAN = 0 at 803271ec,
     stride 0x3c, value at +0x30). GC 8004434c..80044370 and Xbox 0xa55a0..0xa55c4 test the six HYDRA codes.
     GC 80228a58 passes +0xc4 to the switch at 800ab310 and 80045864 uses it for the counters. The enum field
     and local for the word tested at 80140110..80140114 are inferred.
   - Ring: layout and methods as in include/game/combat_note_ring.h, whose local copy here adds the reading side
     (+0xcc mask, +0xd0 bit, +0xd4 cursor). first() and next() end in the same search, out of line on Xbox (0xae180,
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
   - FUN_80140970, fn_801413c0, FUN_80140e48 and FUN_8013ee14 as in signatures_801.csv. Rng_float takes the seed address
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

extern "C" {
void fn_8007bad8(const char *fmt, ...);
s32 fn_8007bb7c(void);
}

static const char *const pixel_names[] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};

namespace {
struct Character;

struct Flags8 {
    u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
};

struct Note {
    union {
        f32 real;
        int word;
        u8 byte;
        Character *who;
    } arg;
    union {
        int word;
        u8 byte;
    } arg2;
    u8 is_free;
    u8 flag;
    u8 pa[2];
    int type;
    int listeners;
};

struct NoteRing {
    Note note[10];
    u32 posted;
    u32 pump_mask;
    u32 pump_bit;
    s8 cursor;
    u8 live;
    s8 write;

    Note *pump()
    {
        u8 again;
        do {
            again = 0;
            while (note[cursor].is_free) {
                if (++cursor == 10) cursor = 0;
                if (cursor == write) return 0;
            }
            Note *n = &note[cursor];
            if (n->listeners & pump_bit) {
                again = 1;
                n->is_free = 1;
                n->type = 1;
                n->flag = 0;
                live--;
            } else {
                n->listeners |= pump_bit;
                int wanted = note[cursor].type;
                wanted = pump_mask & wanted;
                if (!wanted) {
                    again = 1;
                    if (++cursor == 10) cursor = 0;
                    if (cursor == write) return 0;
                }
            }
        } while (again);
        return &note[cursor];
    }

    Note *first(u32 bit)
    {
        cursor = write;
        pump_bit = bit;
        return pump();
    }

    Note *next()
    {
        if (++cursor == 10) cursor = 0;
        if (cursor == write) return 0;
        return pump();
    }

    void cancel(int type)
    {
        for (int k = 0; k < 10; k++) {
            if (!note[k].is_free && note[k].type == type) {
                note[k].is_free = 1;
                note[k].type = 1;
                note[k].flag = 0;
                live--;
                break;
            }
        }
    }

    Note *take(int type)
    {
        posted |= type;
        s8 at = write;
        s8 start = at;
        do {
            Note *n = &note[at];
            if (n->is_free) {
                n->is_free = 0;
                n->flag = 0;
                n->listeners = 0;
                n->type = type;
                live++;
                write = at + 1;
                if (write == 10) write = 0;
                return n;
            }
            at++;
            if (at == 10) at = 0;
        } while (at != start);
        fn_8007bad8("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n");
        fn_8007bb7c();
        return 0;
    }
};

struct CombatManager {
    u8 p0[8];
    NoteRing ring;
    u8 pe0[0x11c - 0xe0];
    int melee_flag;
    u8 p120[4];
    f32 time_in_flag;
    u8 p128[4];
    int script_override;

    int flag() const { return melee_flag; }

    void drop(int type)
    {
        NoteRing *r = &ring;
        r->cancel(type);
    }

    Note *send(int type)
    {
        NoteRing *r = &ring;
        if (r->posted & type) r->cancel(type);
        return r->take(type);
    }

    void set_melee_flag(int f, u8 arg)
    {
        if (melee_flag != f) {
            melee_flag = f;
            time_in_flag = 0.0f;
            drop(0x2000);
            Note *n = send(0x2000);
            n->arg.byte = arg;
            n->flag = 1;
        }
    }
};

struct BattleStats {
    u8 p0[0x71];
    u8 preferred_pos_ref;
    u8 prefered_time_in_melee;
    u8 p73[4];
    Flags8 flags_77;
    Flags8 flags_78;
};

template <class T, int N> struct Arr {
    T e[N];
    T &operator[](u32 i) { return e[i]; }
};

struct Health {
    BattleStats *stats;
    u8 p4[0x24 - 4];
    f32 float_24;
    u8 p28[0x40 - 0x28];
    u8 retaliate_level;
    u8 p41[7];
    Arr<Character *, 6> entries;
    u8 p60[0x118 - 0x60];
    u8 count;
    u8 byte_119;
    u8 p11a[0x135 - 0x11a];
    u8 byte_135;

    u8 passes_24(u8 skip)
    {
        u8 ok = 1;
        if (!skip) {
            if (!(float_24 > 2.0f * (0.1f * retaliate_level))) ok = 0;
        }
        return ok;
    }

    u8 passes_119(u8 skip)
    {
        u8 ok = 1;
        if (!passes_24(skip) && byte_119 >= 2) ok = 0;
        return ok;
    }

    void remove(Character *who)
    {
        for (int i = 0; i < 6; i++) {
            if (who == entries[i]) {
                entries[i] = 0;
                if (count) count--;
            }
        }
    }
};

struct Character {
    u8 p0[0xc4];
    CharacterType char_type;
    u8 pc8[0x310 - 0xc8];
    Health health;
};

struct Module {
    u8 p0[0x1c];
    int index;
    u8 p20[8];
    CombatManager *mgr;
    Character *self;
    u8 p30[0xc];
    Character *foe;
    u8 p40[4];
    int state;
    Flags8 flags_48;
    Flags8 flags_49;
    u8 p4a[2];
    int word_4c;
    u8 p50;
    u8 byte_51;
    u8 p52[2];
    f32 float_54;
    f32 float_58;
    f32 float_5c;
    f32 float_60;

    void post_20()
    {
        Note *n = mgr->send(0x20);
        n->arg.real = float_60;
        n->arg2.byte = flags_48.b04;
        n->flag = 1;
    }

    void release_bit_02()
    {
        if (flags_48.b02) {
            flags_48.b02 = 0;
            if (!flags_48.b01) mgr->set_melee_flag(0, 0);
        }
    }
};
} // namespace

extern "C" {
extern int sda_m6630;
f32 Rng_float(int *seed);
void FUN_8013ee14(Module *m);
void FUN_80140970(Module *m, u32 arg);
void fn_801413c0(Module *m);
void FUN_80140e48(Module *m, u8 always, int flag);
void fn_8013f990(Module *m);
}

extern "C" void fn_8013f990(Module *m)
{
    for (Note *n = m->mgr->ring.first(1u << m->index); n != 0; n = m->mgr->ring.next()) {
        switch (n->type) {
        case 0x20000:
            m->float_58 = 0.0f;
            break;
        case 0x10000:
            if (m->foe) {
                if (m->self->health.byte_135 == 1) {
                    if (m->mgr->flag() == 0) fn_801413c0(m);
                } else if (!m->self->health.stats->flags_78.b40 && m->state == 5 && m->mgr->script_override != 1) {
                    FUN_80140e48(m, 1, 0);
                }
                FUN_8013ee14(m);
            }
            break;
        case 2:
            FUN_80140970(m, n->arg.word);
            break;
        case 3:
            break;
        case 4:
            if (n->arg2.word <= 2) {
                if (m->word_4c == 1) {
                    m->word_4c = 0;
                    if (m->mgr->flag() == 2) m->mgr->set_melee_flag(0, 0);
                    FUN_8013ee14(m);
                }
                if (m->foe && m->foe == n->arg.who) {
                    m->byte_51 = 1;
                    m->float_58 = 0.0f;
                    if (m->self->health.stats->flags_77.b02) m->flags_48.b40 = 1;
                }
            }
            break;
        case 0x40:
            if (m->word_4c == 0) {
                m->float_60 = n->arg.real;
                m->flags_48.b04 = 1;
            }
            m->post_20();
            break;
        case 0x80:
            if (m->word_4c == 0) {
                m->float_60 = n->arg.real;
                m->flags_48.b04 = 0;
            }
            m->post_20();
            break;
        case 0x20:
            m->float_60 = n->arg.real;
            m->flags_48.b04 = n->arg2.byte;
            break;
        case 0x40000:
            if (m->word_4c == 0) {
                Character *foe = m->foe;
                u8 allowed = n->arg.byte;
                if (foe) {
                    CharacterType type = foe->char_type;
                    if (type == CT_THE_SPARTAN) allowed = foe->health.passes_119(allowed);
                }
                if (allowed) {
                    if (!m->flags_48.b02 && m->self->health.stats->preferred_pos_ref <= 10) {
                        m->flags_48.b02 = 1;
                        m->flags_48.b01 = m->mgr->flag() == 1;
                    }
                    FUN_8013ee14(m);
                } else {
                    m->release_bit_02();
                }
            }
            break;
        case 0x2000:
            if (m->mgr->flag() != 1 && m->foe) {
                m->foe->health.remove(m->self);
                m->release_bit_02();
            }
            {
                u8 time = m->self->health.stats->prefered_time_in_melee;
                u32 spread = time;
                f32 roll = Rng_float(&sda_m6630);
                roll *= 0.5f * spread;
                m->float_54 = 0.5f * time + roll;
            }
            FUN_8013ee14(m);
            break;
        case 0x80000:
            m->float_58 = 0.0f;
            m->flags_49.b80 = n->arg2.byte;
            m->float_5c = 0.0f;
            break;
        case 0x100000:
            if (n->arg2.word & 1) {
                m->word_4c = n->arg.word;
                if (m->word_4c == 0 && m->mgr->flag() == 2) m->mgr->set_melee_flag(0, 0);
                FUN_8013ee14(m);
            }
            break;
        }
    }
}

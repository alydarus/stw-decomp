/* fn_800a13dc @ 800a13dc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; review and fixes: GPT-6.3 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800a13dc copies the manager owner to Member +0x448 on joining a group. GC 800a1580 clears it on removal. */
/* Gives an object a free slot number in group `id` of the manager (1..15, 0x10 = no slot).
   Evidence:
   - Health +4 is owner and BattleStats +0x71 is preferred_pos_ref (health_generated.h, battlestats_generated.h).
     800a1340/13bc..c4 and 800a1aa8..ac/1d5c..68 walk eight records. The id is unchecked here.
   - FUN_800a1650 loads +0x11c(r3) at entry. 800a14bc..c4 tests for a value below 2 (Xbox 0xa1f1b..20).
   - groups are 0x14-byte records from +0x64 holding a u16 mask at +0x10: each group address is base + id * 0x14
     then +0x64 (Arr<T,N>::operator[]); the loop test reads the mask through a reference accessor (lhzx at 800a14fc).
   - m->owner is read before id is stored; fn_800a24f8 takes the id sign-extended (s8 parameter, extsb at 800a1488).
   - slot 1 is kept for flag-0x80 objects; the scan starts at 2, or at the object's config preferred_pos_ref with bit
     1u << (preferred_pos_ref - 1) (Xbox pair 0xa1e70: same order, 0xa1f22..2e).
   - fn_800a2608 is called by address: its catalogue symbol is the shared name `fn`.
   - grey area: `(s32)i < 0x10` reproduces the DOL's signed compare of the zero-extended u16 counter
     (800a1540 clrlwi 16, 800a1544 cmpwi); a plain u16 compare gives cmplwi. The cast does not change the value.
   ORIGINAL UNDEFINED BEHAVIOUR (kept on purpose, it is what both binaries do): `preferred_pos_ref` is the byte +0x71 of the
   config record and comes from data; no upper bound is tested before the shift (DOL 800a14d4..dc: addi -1, li 1, slw;
   Xbox 0xa1f22..2e: shl eax,cl with no upper bound). For preferred_pos_ref >= 33 the shift count is >= 32, which C++ leaves undefined.
   PowerPC slw uses the low six count bits: it yields zero when bit 5 is set and otherwise shifts by the low five
   bits (preferred_pos_ref 65, for example, yields 1). In that case `st` >= 16, so the loop that uses `bit` does not run and the
   value is never used. The DOL has no explicit count mask. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

namespace {
struct Bits {
    u8 m80 : 1, m40 : 1, m20 : 1, m10 : 1, m08 : 1, m04 : 1, m02 : 1, m01 : 1;
};

template <class T, int N> struct Arr {
    T a[N];
    T &operator[](unsigned i) { return a[i]; }
};

struct Group {
    u8 p0[0x10];
    u16 used;
    u8 p12[2];
};

struct Config {
    u8 p0[0x71];
    u8 preferred_pos_ref;
};

struct Member {
    u8 p0[0x310];
    Config *cfg;
    u8 p314[0x444 - 0x314];
    u8 group;
    u8 slot;
    u8 p446[2];
    Member *group_owner;
    Bits flags;
};

struct Manager {
    u8 p0[4];
    Member *owner;
    u8 p8[0x64 - 8];
    Arr<Group, 8> groups;
    u8 p104[0x11c - 0x104];
    int count;
    u8 p120[0x13c - 0x120];
    Bits flags;
    u16 &used(u8 id) { return groups[id].used; }
};

} // namespace

extern "C" {
void FUN_800a1650(Manager *m);
int fn_800a24f8(Manager *m, s8 id, Member *o);
void fn_800a2608(Group *g, Member *o, u8 n);
}

extern "C" u8 fn_800a13dc(Manager *m, u8 id, Member *o)
{
    u16 bit;
    u16 st;
    m->count++;
    Member *owner = m->owner;
    o->group = id;
    o->group_owner = owner;
    FUN_800a1650(m);
    if (!o->flags.m40) {
        o->slot = 0x10;
        fn_800a2608(&m->groups[id], o, 0x10);
        return 0x10;
    }
    if (o->flags.m80) {
        u16 *mask = &m->groups[id].used;
        Group *g = &m->groups[id];
        if (!(*mask & 1)) {
            fn_800a2608(g, o, 1);
            fn_800a24f8(m, id, o);
            *mask |= 1;
            o->slot = 1;
            return 1;
        }
    }
    if (m->flags.m80 || o->cfg->preferred_pos_ref < 2) {
        bit = 2;
        st = 2;
    } else {
        u8 n = o->cfg->preferred_pos_ref;
        bit = 1u << (n - 1); /* original UB for n >= 33 (see header); the loop below then never runs */
        st = n;
    }
    for (u16 i = st; (s32)i < 0x10; i++, bit <<= 1) {
        if (!(m->used(id) & bit)) {
            m->groups[id].used |= bit;
            o->slot = i;
            fn_800a2608(&m->groups[id], o, i);
            return i;
        }
    }
    fn_800a2608(&m->groups[id], o, 0x10);
    o->slot = 0x10;
    return 0x10;
}

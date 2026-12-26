/* Ent_LADDER_Start @ 801d5e4c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a machine-tuned match)
 * Xbox pair 0x125d60: calls 801cf754 (Xbox 0x116760) and 801d7d60 with +0x98 (Xbox 0x1252a0 with +0xa4), clears +0xb4
 * 0x80 and +0xcc, empties the 12-byte-entry table at +0xa4 (count +8 = 0) and fills it with an entry whose key and +4
 * are 0 (Xbox 0x125d8a..0x125da6 builds that local and calls the fill 0x126c30, which copies it word by word into
 * each of the capacity (+4) entries). Same table and entry as LadderUserArray_Remove (Xbox 0x126cd0).
 * Unset read (for data/unset_reads.tsv): the entry's third word is never written; the DOL stores r31 at 0x801d5eac,
 * which the function saves but never sets, and the Xbox copies the unwritten [esp+0xc] slot in 0x126c53. */
#include "match/ctx.h"

struct F8 { u8 m80 : 1, m40 : 1, m20 : 1, m10 : 1, m08 : 1, m04 : 1, m02 : 1, m01 : 1; };
struct Entry {
    u32 key;
    int x4;
    int x8;
    Entry &operator=(const Entry &e)
    {
        key = e.key;
        x4 = e.x4;
        x8 = e.x8;
        return *this;
    }
};
struct Table {
    Entry *data;
    u32 cap;
    u32 count;
    void fill(const Entry &e)
    {
        u32 i;
        for (i = 0; i < cap; i++) {
            data[i] = e;
        }
    }
};
struct Squad {
    char p0[0x98]; s32 lock_state;
    char p9c[0xa4 - 0x9c]; Table users;
    char pb0[0xb4 - 0xb0]; F8 flagsb4;
    char pb5[0xcc - 0xb5]; int side;
};

extern "C" void ResetState__11TriggerAreaFv(Squad *s);
extern "C" void Ent_LADDER_set_open(Squad *s, s32 arg1);

extern "C" void Start__10Ent_LADDERFv(Squad *s)
{
    Entry e;
    ResetState__11TriggerAreaFv(s);
    Ent_LADDER_set_open(s, s->lock_state);
    s->flagsb4.m80 = 0;
    s->side = 0;
    s->users.count = 0;
    e.key = 0;
    e.x4 = 0;
    s->users.fill(e);
}

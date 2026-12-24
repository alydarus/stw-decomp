/* AI-generated. Shared particle entry used by AresFirePool_Stop and AresFireEffect_Start.
   Both read host+0xc and pass the handle to 8019a768. Its lookup at 8019a7c0
   reads the bank at +4/+0xc and the handle id at +4. The two release loops and
   the final clears match at 80261124..802611b8 and 8026128c..80261320. */
#ifndef STW_PARTICLE_ENTRY_802610F4_H
#define STW_PARTICLE_ENTRY_802610F4_H
#include "match/ctx.h"

template <class T, int N> struct Arr {
    T m[N];
    T &operator[](u32 k) { return m[k]; }
};
struct V3 { f32 x, y, z; };
struct Slot { f32 x, y, z; u32 w; };
struct Handle {
    Slot *buf;
    u16 x4;
    u16 idx;
    u32 &word() { return buf[idx].w; }
};
struct Chan { Handle *h; u8 x4, x5, on, x7; char p8[0x18]; };
struct BankEntry { int refs; Handle *h; };
struct Bank { u8 *live; BankEntry *entries; int count; int capacity; };
struct Host { char p0[0xc]; Bank bank; };
struct Ent {
    void *source;
    u16 smoke_count, flame_count, next_smoke, next_flame, frames, start_frames;
    V3 pos;
    char p1c[4];
    Arr<Chan, 5> ch;
    char pc0[8];
    Host *host;
    char pcc[4];
    int styles;
};

extern "C" void PageTable_RemoveUse(Bank *, Handle *);

static inline void release(Ent *e, Chan *c, int off, int none)
{
    if (c->on) {
        PageTable_RemoveUse(&e->host->bank, c->h);
        c->on = off;
        c->h->word() = none;
    }
}

static inline void stop(Ent *e, int first)
{
    int i;
    for (i = first; i < 4; i++)
        release(e, &e->ch[i], first, -1);
    for (i = 4; i < 5; i++)
        release(e, &e->ch[i], 0, -1);
    e->flame_count = 0;
    e->smoke_count = 0;
}

#endif

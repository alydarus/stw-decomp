/* 80140e48 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80140e48 */
//CPP
#include "match/ctx.h"

/* 80140e48: called by 8013ee14, 8013f270 and 8014172c with the watch (manager +0x28, self +0x2c, foe +0x3c), a "do it anyway" byte and the
   new melee flag of the manager. If the foe's list would still be too long without self, looks for the waiting partner with
   the highest time_in_flag * battle_priority, of at least self's priority. Sets the flag, takes self off the foe's list and puts the partner on it.
   Evidence:
   - Xbox twin 0xc5050: same order; the manager method 0xc4e50 is inlined, remove is a call of 0xc5cf0 and enlist of 0xc5c90 on the
     foe's Health (+0x310 here), the result of enlist tested as a byte (0xc51c8).
   - Types, ring and manager methods as in the matched 801413c0, 8014172c and 8013f270 (same text pool).
   - Count() and Limit() return small members of Health, the same kind of getter as Mode() of the manager in matched 8013f270; the int
     return shows in the DOL: the byte at +0x428 stays in r4 and only the difference is cut to a byte (80140e88, 80140e90).
   - When the ring is full the post returns a null slot and it is still written to: the original does that (Xbox 0xc5199, no test). */
extern "C" {
void Debug_Printf(const char *, ...);
s32 fn_8007bb7c(void);
extern char D_802fb8f8[];
}
struct Fighter;

struct Note {
    u8 b0;
    u8 p1[3];
    u8 b4;
    u8 p5[3];
    u8 is_free;
    u8 flag;
    u8 p2[2];
    int type;
    int listeners;
};

struct NoteRing {
    Note note[10];
    u32 posted;
    u8 p[9];
    u8 live;
    s8 write;

    void cancel(int type)
    {
        for (int k = 0; k < 10; k++) {
            if (note[k].is_free == 0 && note[k].type == type) {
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
        s8 first = at;
        do {
            Note *n = &note[at];
            if (n->is_free != 0) {
                n->is_free = 0;
                n->flag = 0;
                n->listeners = 0;
                n->type = type;
                live++;
                write = at + 1;
                if (write == 10)
                    write = 0;
                return n;
            }
            at++;
            if (at == 10)
                at = 0;
        } while (at != first);
        Debug_Printf(D_802fb8f8 + 0x172);
        fn_8007bb7c();
        return 0; /* ring full: the caller still writes through it (see above) */
    }
};

struct CombatManager {
    char p0[8];
    NoteRing ring;
    char pe0[0xfc - 0xe0];
    Fighter *owner;
    char p100[0x11c - 0x100];
    int melee_flag;
    char p120[4];
    f32 time_in_flag;
    char p128[4];
    int script_override;
    char p130[0x138 - 0x130];
    int battle_mode_b;

    int flag() const { return melee_flag; }

    void drop(int type)
    {
        NoteRing *r = &ring;
        r->cancel(type);
    }

    Note *send(int type)
    {
        NoteRing *r = &ring;
        if (r->posted & type)
            r->cancel(type);
        return r->take(type);
    }

    void set_melee_flag(int f, u8 arg)
    {
        if (melee_flag != f) {
            melee_flag = f;
            time_in_flag = 0.0f;
            drop(0x2000);
            Note *n = send(0x2000);
            n->b0 = arg;
            n->flag = 1;
        }
    }
};


template <class T, int N> struct Arr {
    T e[N];
    T &operator[](u32 i) { return e[i]; }
};

struct Stats {
    char p0[0x6e];
    s8 battle_priority;
};

struct Link {
    Fighter *who;
    char p4[0xf];
    u8 on : 1;
};

struct Health {
    Stats *stats;
    char p4[0x43 - 4];
    s8 limit;
    char p44[4];
    Arr<Fighter *, 6> entries;
    char p60[4];
    Link link[8];
    char p104[0x118 - 0x104];
    u8 count;

    int Count() const { return count; }
    int Limit() const { return limit; }

    void remove(Fighter *who)
    {
        for (int i = 0; i < 6; i++) {
            if (who == entries[i]) {
                entries[i] = 0;
                if (count)
                    count--;
            }
        }
    }

    u8 enlist(Fighter *who)
    {
        u8 placed = 0;
        u8 found = 0;
        for (int i = 0; i < 6; i++) {
            if (entries[i] == who) {
                found = 1;
                break;
            }
            if (!placed && entries[i] == 0) {
                entries[i] = who;
                placed = 1;
                count++;
            }
        }
        return placed || found;
    }
};

struct Fighter {
    char p0[0x310];
    Health health;
    char p42c[0x548 - 0x42c];
    CombatManager *mgr;

    Fighter *partner(u32 i);
};

static inline Fighter *peer(const Fighter *f, u32 i) { return f->health.link[i].who; }
inline Fighter *Fighter::partner(u32 i)
{
    Link *l = health.link;
    return l[i].on ? peer(this, i) : 0;
}

struct Watch {
    char p0[0x28];
    CombatManager *mgr;
    Fighter *self;
    char p30[0xc];
    Fighter *foe;
    char p40[8];
    u8 ready : 1;
};

extern "C" u8 attacker_in_front_of(Fighter *, Fighter *, f32);

extern "C" void fn_80140e48(Watch *w, u8 always, int flag)
{
    Fighter *pick = 0;
    if (w->foe) {
        int top = 0;
        if (w->foe->health.Limit() > (u8)(w->foe->health.Count() - 1)) {
            for (u32 i = 0; i < 8; i++) {
                Fighter *m = w->foe->partner(i);
                CombatManager *mb;
                if (m && (mb = m->mgr) != 0 && mb->melee_flag == 0) {
                    f32 v = mb->time_in_flag * (f32)m->health.stats->battle_priority;
                    if (m->health.stats->battle_priority >= w->self->health.stats->battle_priority) {
                        if (!attacker_in_front_of(w->foe, m, 0.0f))
                            v *= 10.0f;
                        if (top < v) {
                            w->ready = 1;
                            pick = m;
                            top = v;
                        }
                    }
                }
            }
        }
    }
    if (!pick && !always)
        return;
    w->mgr->set_melee_flag(flag, 0);
    w->foe->health.remove(w->self);
    if (pick && w->foe->health.enlist(pick))
        pick->mgr->set_melee_flag(1, 1);
}

/* 80140e48 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PositionalModule_hand_over_melee_slot */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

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
s32 Debug_FlushPrint_stub(void);
/* the texts of this source file: those of the shared headers come first; "+++ .. Failed to find a message??????" */
extern struct Texts { char headers[0x172]; char no_message[0x5c]; } D_802fb8f8;
}
struct Character;


/* functions of this file on the shared MsgRing */
struct NoteRing : MsgRing {
    void cancel(int type)
    {
        for (int k = 0; k < 10; k++) {
            if (slot[k].is_free == 0 && slot[k].type == type) {
                slot[k].is_free = 1;
                slot[k].type = 1;
                slot[k].flag = 0;
                live--;
                break;
            }
        }
    }
    MsgSlot *take(int type)
    {
        posted_types |= type;
        s8 at = write;
        s8 first = at;
        do {
            MsgSlot *n = &slot[at];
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
        Debug_Printf(D_802fb8f8.no_message);
        Debug_FlushPrint_stub();
        return 0; /* ring full: the caller still writes through it (see above) */
    }
};

/* functions of this file on the shared CombatManager */
struct CombatManagerFns : CombatManager {
    int flag() const { return melee_flag; }
    void drop(int type)
    {
        MsgRing *r = &ring;
        ((NoteRing *)r)->cancel(type);
    }
    MsgSlot *send(int type)
    {
        MsgRing *r = &ring;
        if (r->posted_types & type)
            ((NoteRing *)r)->cancel(type);
        return ((NoteRing *)r)->take(type);
    }
    void set_melee_flag(int f, u8 arg)
    {
        if (melee_flag != f) {
            melee_flag = f;
            time_in_flag = 0.0f;
            drop(0x2000);
            MsgSlot *n = send(0x2000);
            n->arg.on = arg;
            n->flag = 1;
        }
    }
};


template <class T, int N> struct Arr {
    T e[N];
    T &operator[](u32 i) { return e[i]; }
};


/* functions of this file on the shared Health */
struct HealthFns : Health {
    int Count() const { return token_count; }
    int Limit() const { return melee_limit; }
    void remove(Character *who)
    {
        for (int i = 0; i < 6; i++) {
            if (who == (*(Arr<Character *, 6> *)&melee)[i]) {
                (*(Arr<Character *, 6> *)&melee)[i] = 0;
                if (token_count)
                    token_count--;
            }
        }
    }
    u8 enlist(Character *who)
    {
        u8 placed = 0;
        u8 found = 0;
        for (int i = 0; i < 6; i++) {
            if ((*(Arr<Character *, 6> *)&melee)[i] == who) {
                found = 1;
                break;
            }
            if (!placed && (*(Arr<Character *, 6> *)&melee)[i] == 0) {
                (*(Arr<Character *, 6> *)&melee)[i] = who;
                placed = 1;
                token_count++;
            }
        }
        return placed || found;
    }
};

/* functions of this file on the shared Character */
struct Fighter : Character {
    Character *partner(u32 i);
};

static inline Character *peer(const Character *f, u32 i) { return f->health.groups[i].leader; }
inline Character *Fighter::partner(u32 i)
{
    AttackGroup *l = health.groups;
    return l[i].flags.b0 ? peer(this, i) : 0;
}

struct PositionalModule {
    char p0[0x28];
    CombatManager *mgr;
    Character *self;
    char p30[0xc];
    Character *foe;
    char p40[8];
    u8 ready : 1;
};

extern "C" u8 attacker_in_front_of(Character *, Character *, f32);

extern "C" void PositionalModule_hand_over_melee_slot(PositionalModule *w, u8 always, int flag)
{
    Character *pick = 0;
    if (w->foe) {
        int top = 0;
        if (((const HealthFns &)w->foe->health).Limit() > (u8)(((const HealthFns &)w->foe->health).Count() - 1)) {
            for (u32 i = 0; i < 8; i++) {
                Character *m = ((Fighter *)w->foe)->partner(i);
                CombatManager *mb;
                if (m && (mb = m->combat_mgr) != 0 && mb->melee_flag == 0) {
                    f32 v = mb->time_in_flag * (f32)(s8)m->health.stats->battle_priority;
                    if ((s8)m->health.stats->battle_priority >= (s8)w->self->health.stats->battle_priority) {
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
    ((CombatManagerFns *)w->mgr)->set_melee_flag(flag, 0);
    ((HealthFns &)w->foe->health).remove(w->self);
    if (pick && ((HealthFns &)w->foe->health).enlist(pick))
        ((CombatManagerFns *)pick->combat_mgr)->set_melee_flag(1, 1);
}

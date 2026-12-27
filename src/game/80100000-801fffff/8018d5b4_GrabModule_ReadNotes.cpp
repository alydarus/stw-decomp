/* 8018d5b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GrabModule_ReadNotes; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8018d5dc shifts the listener bit by the module index without checking its range. */
/* GC w6_types.h defines MsgSlot, CombatManager and Activity. 8018c7e4 selects type 4, 8018da04 resets both counters. Character 803164dc +0xb8 calls 8001bd58 (type zero). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } BF;
class Tg {
public:
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
    virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
    virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14();
    virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24();
    virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29();
    virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34();
    virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39();
    virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43();
    virtual u8 isPlayer();
};
struct MsgSlot {
    Tg *sender;
    int arg;
    u8 isFree;
    u8 flag;
    int type;
    int listeners;
};
struct MsgRing {
    MsgSlot slot[10];
    int postedTypes, pumpMask, pumpBit;
    s8 cursor;
    u8 live;
    s8 write;
};
struct CombatManager { char p[8]; MsgRing ring; };
struct Character {
    char p0[0xc4];
    int charType;
    char pc8[0x24c - 0xc8];
    BF activityFlags[2];
    char p24e[0x254 - 0x24e];
    int activityId;
};
struct Grab {
    char p0[0x1c];
    int moduleIndex;
    char p20[8];
    CombatManager *manager;
    Character *character;
    char p30[0x119 - 0x30];
    s8 qualifyingPlayerNotes;
    u8 type4Count;
};
extern "C" void Activities_StartImpactAnimFrom(BF *, Tg *, int, int, int);

static inline int has(MsgRing *q, int f) { f = q->pumpMask & f; return f; }
static inline int Cur(MsgRing *q) { return has(q, q->slot[q->cursor].type); }

static inline MsgSlot *Find(MsgRing *q) {
    u8 again;
    do {
        again = 0;
        while (q->slot[q->cursor].isFree) {
            if (++q->cursor == 10) q->cursor = 0;
            if (q->cursor == q->write) return 0;
        }
        {
            MsgSlot *e = &q->slot[q->cursor];
            if (e->listeners & q->pumpBit) {
                again = 1;
                e->isFree = 1;
                e->type = 1;
                e->flag = 0;
                q->live--;
            } else {
                e->listeners |= q->pumpBit;
                if (!Cur(q)) {
                    again = 1;
                    if (++q->cursor == 10) q->cursor = 0;
                    if (q->cursor == q->write) return 0;
                }
            }
        }
    } while (again);
    return &q->slot[q->cursor];
}

static inline MsgSlot *First(MsgRing *q, int m) {
    q->cursor = q->write;
    q->pumpBit = m;
    return Find(q);
}

static inline MsgSlot *Next(MsgRing *q) {
    if (++q->cursor == 10) q->cursor = 0;
    if (q->cursor == q->write) return 0;
    return Find(q);
}

extern "C" void GrabModule_ReadNotes(Grab *o) {
    MsgSlot *e;
    for (e = First(&o->manager->ring, 1 << o->moduleIndex); e != 0; e = Next(&o->manager->ring)) {
        switch (e->type) {
        case 4:
            o->type4Count++;
            if (o->character->activityId == 0xb7 && o->character->charType != 9 && e->arg <= 4 && e->sender && e->sender->isPlayer()) {
                o->qualifyingPlayerNotes++;
                if (o->qualifyingPlayerNotes >= 3) {
                    Character *p = o->character;
                    p->activityFlags[0].b1 = 1;
                    p->activityFlags[0].b4 = 1;
                    p->activityFlags[1].b3 = 1;
                    Activities_StartImpactAnimFrom(&o->character->activityFlags[0], e->sender, 1, 0xf, 0);
                }
            }
            break;
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(MsgSlot, AT(MsgSlot, sender, Shared_MsgSlot, arg.sender) && AT(MsgSlot, arg, Shared_MsgSlot, arg2.kind) && AT(MsgSlot, isFree, Shared_MsgSlot, is_free) &&
    AT(MsgSlot, flag, Shared_MsgSlot, flag) && AT(MsgSlot, type, Shared_MsgSlot, type) && AT(MsgSlot, listeners, Shared_MsgSlot, listeners) &&
    sizeof(MsgSlot) == sizeof(Shared_MsgSlot));
SAME_LAYOUT(MsgRing, AT(MsgRing, slot, Shared_MsgRing, slot) && AT(MsgRing, postedTypes, Shared_MsgRing, posted_types) && AT(MsgRing, pumpMask, Shared_MsgRing, pump_mask) &&
    AT(MsgRing, pumpBit, Shared_MsgRing, pump_bit) && AT(MsgRing, cursor, Shared_MsgRing, cursor) && AT(MsgRing, live, Shared_MsgRing, live) &&
    AT(MsgRing, write, Shared_MsgRing, write) && sizeof(MsgRing) == sizeof(Shared_MsgRing));
SAME_LAYOUT(CombatManager, AT(CombatManager, ring, Shared_CombatManager, ring));
SAME_LAYOUT(Character, AT(Character, charType, Shared_Character, char_type) && AT(Character, activityFlags, Shared_Character, activity) && AT(Character, activityId, Shared_Character, activity.data.id));

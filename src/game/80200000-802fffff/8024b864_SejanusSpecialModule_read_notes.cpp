/* 8024b864 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SejanusSpecialModule_read_notes; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
/* The object is the module 800e55f4 calls SejanusSpecial (constructor 8024a940). manager is its CombatManager
   (message ring at +8, w6_types.h). index: number of the module, its message bit is 1 << index. target: the payload
   of a message of kind 2. need, level, level_max: names of 8024bbb4, which fires once level reaches need. */
#include "match/ctx.h"

/* Reads the message queue of manager for this reader: kind 2 sets target, kind 4 moves level down to need or up to level_max.
 * First / Next / Find walk the ring of 10 messages (the whole walk appears twice in the DOL, 8024b884 and 8024ba90).
 * Names are guesses. */
struct Msg {
    u32 x0;
    int x4;
    u8 done;
    u8 x9;
    u32 kind;
    u32 seen;
};
struct Queue {
    Msg msg[10];
    u32 xc8;
    u32 kinds;
    u32 reader;
    s8 cur;
    u8 count;
    s8 end;
    u8 Step()
    {
        if (++cur == 10) cur = 0;
        return cur != end;
    }
    u8 Wants(u32 k) const
    {
        k = kinds & k;
        return k != 0;
    }
    void Remove(Msg *m)
    {
        m->done = 1;
        m->kind = 1;
        m->x9 = 0;
        count--;
    }
    Msg *Find()
    {
        u8 again;
        do {
            again = 0;
            while (msg[cur].done) {
                if (!Step()) return 0;
            }
            Msg *m = &msg[cur];
            if (m->seen & reader) {
                again = 1;
                Remove(m);
            } else {
                m->seen |= reader;
                if (!Wants(msg[cur].kind)) {
                    again = 1;
                    if (!Step()) return 0;
                }
            }
        } while (again);
        return &msg[cur];
    }
    Msg *First(u32 r)
    {
        cur = end;
        reader = r;
        return Find();
    }
    Msg *Next()
    {
        if (!Step()) return 0;
        return Find();
    }
};
struct QueueOwner {
    char p0[8];
    Queue queue;
};
struct O {
    char p0[0x1c];
    int index;
    char p20[8];
    QueueOwner *manager;
    char p2c[0x3c - 0x2c];
    u32 target;
    char p40[0x8c - 0x40];
    f32 need;
    f32 level;
    f32 level_max;
    char p98[0xa4 - 0x98];
    u8 xa4_7 : 1, xa4_6 : 1, xa4_5 : 1, xa4_4 : 1, xa4_3 : 1, xa4_2 : 1, xa4_1 : 1, xa4_0 : 1;
};
static inline void StepDown(f32 &v, f32 step, const f32 &to)
{
    v -= step;
    if (v < to && v + step >= to) v = to;
}
extern "C" void SejanusSpecialModule_read_notes(O *o);
void SejanusSpecialModule_read_notes(O *o)
{
    for (Msg *m = o->manager->queue.First(1 << o->index); m; m = o->manager->queue.Next()) {
        switch (m->kind) {
        case 2:
            o->target = m->x0;
            break;
        case 4:
            if (o->level >= o->need) {
                StepDown(o->level, 0.5f, o->need);
            } else if (!o->xa4_2) {
                o->level += 1.0f;
                if (o->level > o->level_max) o->level = o->level_max;
            }
            break;
        case 8:
            break;
        }
    }
}

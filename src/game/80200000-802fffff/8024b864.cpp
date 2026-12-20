/* 8024b864 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8024b864 */
//CPP
#include "match/ctx.h"

/* Reads the message queue of x28 for this reader: kind 2 sets x3c, kind 4 moves the value x90 down to x8c or up to x94.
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
    int x1c;
    char p20[8];
    QueueOwner *x28;
    char p2c[0x3c - 0x2c];
    u32 x3c;
    char p40[0x8c - 0x40];
    f32 x8c;
    f32 x90;
    f32 x94;
    char p98[0xa4 - 0x98];
    u8 xa4_7 : 1, xa4_6 : 1, xa4_5 : 1, xa4_4 : 1, xa4_3 : 1, xa4_2 : 1, xa4_1 : 1, xa4_0 : 1;
};
static inline void StepDown(f32 &v, f32 step, const f32 &to)
{
    v -= step;
    if (v < to && v + step >= to) v = to;
}
extern "C" void fn_8024b864(O *o);
void fn_8024b864(O *o)
{
    for (Msg *m = o->x28->queue.First(1 << o->x1c); m; m = o->x28->queue.Next()) {
        switch (m->kind) {
        case 2:
            o->x3c = m->x0;
            break;
        case 4:
            if (o->x90 >= o->x8c) {
                StepDown(o->x90, 0.5f, o->x8c);
            } else if (!o->xa4_2) {
                o->x90 += 1.0f;
                if (o->x90 > o->x94) o->x90 = o->x94;
            }
            break;
        case 8:
            break;
        }
    }
}

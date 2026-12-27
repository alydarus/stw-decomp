/* EntityManager_flush_and_restore_checkpoint @ 8006b580  EXACT GC/2.7 - AI-generated (Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: EntityManager_trigger (80066f40) puts (id, value) in the same ring through 80066ff4 while the byte at +0x3ed0 is set and otherwise calls
   the same virtual; this function empties that ring. Earlier note:
 * Flushes the deferred message queue: two parallel ring arrays (receiver id, value) of 2000 entries. Each message is
 * delivered to receivers[id]->receive(value) unless blocked (player flag, cutscene, not ready, disabled); while
 * `deferring` is set the message is pushed back at the tail instead.
 * Evidence:
 * - ids/values are Arr<u32,2000> members: the DOL forms `add r4,this,i*4` and stores at +0x48 / +0x1f88.
 * - GC 80066f40 also delivers id/value; Xbox 133f2b..47 pushes the two array elements for 133e50.
 * - 800dc374 reads the external cutscene object at +0x7c; 8028ed24 reads its object argument at +0x30.
 * - step(): the DOL stores the incremented index, then the index modulo 2000, without reloading it.
 * - receive() is the virtual at slot +0x18; the earlier slots are placeholders. */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/character.h"

template <class T, int N> struct Arr {
    T m[N];
    T &operator[](unsigned int i) { return m[i]; }
};


/* Only slot +0x18 is used here; the earlier slots are placeholders. */
struct Receiver {
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void receive(u32 value);
};


struct Cutscene;
struct UpdateObject;

struct Dispatch {
    char p0[9];
    u8 enabled;
    char pa[2];
    Receiver **receivers;
    char p10[0x48 - 0x10];
    Arr<u32, MAX_WAITING_TRIGGERS> ids;
    Arr<u32, MAX_WAITING_TRIGGERS> values;
    u32 tail;
    u32 head;
    u8 deferring;
    u8 pd1;
    u8 ready;
    u8 updating_or_flushing;
};

extern "C" {
extern Character *sda_m7708;
extern Cutscene D_8038d3c8;
u8 GameState_BlocksTriggers(Cutscene *);
void Ent_CHECKPOINT_Restore(UpdateObject *);
}

static inline void step(u32 &i) {
    u32 n = ++i;
    i = n % MAX_WAITING_TRIGGERS;
}

static inline void deliver(Dispatch *d, u32 id, u32 value) {
    if (id && !sda_m7708->flags233.b1 && !GameState_BlocksTriggers(&D_8038d3c8) && d->ready && d->enabled) {
        if (d->deferring) {
            d->ids[d->tail] = id;
            d->values[d->tail] = value;
            step(d->tail);
        } else {
            d->receivers[id]->receive(value);
        }
    }
}

extern "C" void EntityManager_flush_and_restore_checkpoint(Dispatch *d, UpdateObject *arg) {
    d->deferring = 0;
    d->updating_or_flushing = 1;
    while (d->head != d->tail) {
        deliver(d, d->ids[d->head], d->values[d->head]);
        step(d->head);
    }
    Ent_CHECKPOINT_Restore(arg);
    d->deferring = 1;
    d->updating_or_flushing = 0;
}

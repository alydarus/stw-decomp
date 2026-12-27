/* Ent_KILLZONE_remove_target @ 801d4034  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (no volatile re-read, no hand-written member
   copy). Drops one hold on target t: finds t in the hold list at +0xb04/+0xb08 and, unless force is set,
   decrements the hold count (+9) and keeps the entry while it is not zero. Otherwise every binding of
   the table at +0x304/+0x308 that points at t (or all of them when t is 0) is notified (virtual call
   through vtable+8, the first slot, with 0, 0, 0.0f) or handed to Ent_SHOOTER_clear_target, and cleared; the hold
   entry is then removed by shifting the rest down one place.
   - The binding element is read twice (once for the test, once for the release): the test goes through
     a small reader inline over the table (801d40a0 vs 801d40bc).
   - The callers (801d37d8..801d3854) pass force as the literal 0 or 1; the 12-byte hold copy skips
     its padding byte, i.e. the implicit operator=.
   - .sdata2 (checked by hand): 0.0f at r2-0x4cb8.
   801d4330..434c calls the same +8 slot with the target in r4 and owner+0x4c in r5. Here both pointers are null. */
#include "include/shared/limits.h"
typedef unsigned char u8;
typedef unsigned int u32;

struct Target;
struct Listener {
    virtual void notify(Target *target, float *time, float weight);
};
struct Binding {
    int x0;
    Target *target;
    Listener *listener;
    void *cookie;
};
struct Hold {
    Target *target;
    int x4;
    u8 b8, count, ba;
};
struct Ent_KILLZONE {
    char p0[KILLZONE_LINKS];
    Binding **bindings;
    u32 nbindings;
    char p30c[KILLZONE_TARGETS - (KILLZONE_LINKS + 8)];
    Hold *holds;
    u32 nholds;
};

extern "C" void Ent_SHOOTER_clear_target(void *cookie);

static inline Target *target_at(Binding *const *v, u32 i) { return v[i]->target; }

static inline void unbind(Ent_KILLZONE *o, Target *t) {
    Binding *b;
    for (u32 i = 0; i < o->nbindings; i++) {
        Target *cur = target_at(o->bindings, i);
        if ((cur != 0 && cur == t) || t == 0) {
            b = o->bindings[i];
            if (b->listener) b->listener->notify(0, 0, 0.0f);
            else Ent_SHOOTER_clear_target(b->cookie);
            b->target = 0;
        }
    }
}

static inline void remove_hold(Ent_KILLZONE *o, u32 k) {
    o->nholds--;
    for (u32 j = k; j < o->nholds; j++) o->holds[j] = o->holds[j + 1];
}

extern "C" void Ent_KILLZONE_remove_target(Ent_KILLZONE *o, Target *t, u8 force) {
    for (u32 k = 0; k < o->nholds; k++) {
        Hold *h = &o->holds[k];
        if (h->target == t) {
            if (force == 0 && --h->count != 0) continue;
            unbind(o, t);
            remove_hold(o, k);
            return;
        }
    }
}

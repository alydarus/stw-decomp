/* SpriteEffectsManager_SetEffectPosition @ 8019420c  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; review and fixes: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Rewritten from its structural twin 80194284 (src/game/80100000-801fffff/80194284_SpriteEffectsManager_IsPointInEffect.cpp),
 * in the earlier public revision e42a817. Calls slot 8 (vtable offset 0x28) of the pool that owns the handle;
 * the wrapper passes its trailing arguments on unchanged (no register moved before the bctrl). */
/* Names: count, slot[500] and effect[500] with type, id and system as in 80194014; the debug overlay 8019ad50 prints
   count as "Total handles in use : %d of %d" with 500. */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

/* V800bc6f4: the interface of the pools whose entries the table holds. Slot layout from the 24 DOL
 * vtables of this shape (0x8031c1e4 to 0x80342594), all of which override slot 4; every other slot that a
 * pool does not override points to the same empty default body, so each slot is named after the address
 * of that body, and slot 4 after its override in the first of them (0x8031c1e4). Arguments: the overrides
 * take the index inside the pool in r4; those of slots 7, 8 and 9 also read r5 (800e36d4, 801c01d8;
 * 8019f46c, 801a3460; 802259c4). Slots 10 and 11 have no override; their extra arguments come from the
 * callers of 80193fbc (r5, r6 = 3) and 80193f64 (r5 = 0x28, f1). */
struct V4;    /* a point: 801c01d8, 800e36d4 */
struct V800bc6f4 {
    virtual void f_800bc6f4();
    virtual void f_800bc6f8();
    virtual void f_800bc6fc(int);
    virtual void f_800bc700(int);
    virtual void f_800b9b48(int);
    virtual void f_800bc704(int);
    virtual void f_800bc708(int);
    virtual int f_800bc70c(int, const struct V4 *);
    virtual void f_800bc714(int, const struct V4 *);
    virtual void f_800bc718(int, int);
    virtual void f_800bc720(int, int, int);
    virtual void f_800bc71c(int, int, f32);
};

/* Table entry, filled by the add functions (80194d78 ...): pool type, index inside the pool, pool. */
struct Effect {
    int type;
    int id;
    V800bc6f4 *system;
};

/* count = live entries; slot maps a handle to its entry (-1 = free); the pool pointers follow at 0x1f4c. */
struct SpriteEffectsManager {
    char pad0[8];
    int count;
    int slot[MAX_EFFECT_HANDLES];
    Effect effect[MAX_EFFECT_HANDLES];
};

extern "C" void SpriteEffectsManager_SetEffectPosition(SpriteEffectsManager *t, const int *ph, const V4 *position) {
    int h = *ph;
    if (h != -1) {
        int e = t->slot[h];
        if (e != -1) {
            t->effect[e].system->f_800bc714(t->effect[e].id, position);
        }
    }
}

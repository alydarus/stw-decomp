/* SejanusFireballEffects_Launch @ 8023ca94  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (no opt_common_subs pragma, no char * casts).
   Finds the active entry with the key, takes its index into the slot array, stores the value into it, passes its handle to SpriteEffectsManager_SetEffectPosition, then
   drops the entry from the active list (swap with the last one, count - 1) and returns the handle; -1
   when the key is absent.
   - The re-reads of the count and the list after each store come out on their own.
   - Grey: in the swap, `t` is declared before the named list pointer. The DOL keeps the list in r5 (the
     dead counter's register) and t in r6 (8023cb48..8023cb60); with `t` initialised at its declaration,
     or without the named list, the two swap (5 REG). The last store reads the field again, as the DOL
     does at 8023cb5c (`a[i] = t` drops that load).
   8023caf8 stores the incoming r5 unchanged. At 8023cb04 r5 is still the third argument required by SpriteEffectsManager_SetEffectPosition. */
#include "match/ctx.h"

struct Slot {
    int index;
    int handle;
    char p8[4];
    void *key;
    void *value;
};

struct SejanusFireballEffects {
    char p0[4];
    int count;
    Slot *slots;
    Slot **active;
};

extern "C" void *sda_m6a54;
extern "C" void SpriteEffectsManager_SetEffectPosition(void *t, const int *handle, void *value);

static inline int find(SejanusFireballEffects *tb, void *key)
{
    for (int i = 0; i < tb->count; i++) {
        Slot *s = tb->active[i];
        if (s->key == key)
            return s->index;
    }
    return -1;
}

static inline void release(SejanusFireballEffects *tb, Slot *s)
{
    for (int i = 0; i < tb->count; i++) {
        if (tb->active[i] == s) {
            tb->count--;
            if (i != tb->count) {
                Slot *t;
                Slot **a = tb->active;
                t = a[tb->count];
                a[tb->count] = a[i];
                tb->active[i] = t;
            }
            return;
        }
    }
}

extern "C" int SejanusFireballEffects_Launch(SejanusFireballEffects *tb, void *key, void *value)
{
    int i = find(tb, key);
    if (i != -1) {
        Slot *s = &tb->slots[i];
        s->value = value;
        SpriteEffectsManager_SetEffectPosition(sda_m6a54, &s->handle, value);
        release(tb, s);
        return s->handle;
    }
    return -1;
}

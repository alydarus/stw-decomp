/* CharacterFires_Remove @ 80275488  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Releases the voice whose index is in *slot (pool of 0x2c0-byte voices at +0xc): clears the pool's playing (+0x8)
 * or queued (+0x9) mark, stops each of its 32 sound handles (+0x218) while SpriteEffectsManager_IsValidHandle says the handle is live,
 * sets the voice state (+0x204) to 3, removes it from the active list (+0x10, count +0x4) by swapping with the last
 * entry, and sets *slot to -1. Twin of CharacterFires_Stop (same code, release call 80194014 with 1 and state 2).
 * Grey-area call, Arr<T, N>: the handle is reached as (voice + i*4) and then +0x218 with an update load
 * (0x802754fc/0x80275504), identically in the twin (0x80275644/0x8027564c); a native array folds +0x218 into the
 * index. The handle loop is its own inline (the voice is taken again from *slot, as the DOL reloads it at 0x802754e4). */
#include "match/ctx.h"

template <class T, int N> struct Arr_80275488 {
    T m[N];
    T &operator[](int i) { return m[i]; }
};
struct Voice_80275488 {
    u8 playing;
    u8 queued;
    u8 p2[0x204 - 2];
    s32 state;
    u8 p208[0x218 - 0x208];
    Arr_80275488<s32, 32> handles;
    u8 p298[0x2c0 - 0x298];
};

struct Pool_80275488 {
    s32 x0;
    s32 count;
    u8 x8;
    u8 x9;
    Voice_80275488 *voices;
    Voice_80275488 **active;
};

extern "C" void *sda_m6a54;
extern "C" u8 SpriteEffectsManager_IsValidHandle(void *mgr, s32 h);
extern "C" void SpriteEffectsManager_RemoveEffect(void *mgr, s32 *h);

static inline void stopHandles(Pool_80275488 *pool, s32 *slot)
{
    Voice_80275488 *v = &pool->voices[*slot];
    for (int i = 0; i < 32; i++) {
        s32 *h = &v->handles[i];
        if (!SpriteEffectsManager_IsValidHandle(sda_m6a54, *h))
            break;
        SpriteEffectsManager_RemoveEffect(sda_m6a54, h);
    }
    v->state = 3;
}

extern "C" void CharacterFires_Remove(Pool_80275488 *pool, s32 *slot)
{
    if (*slot != -1) {
        Voice_80275488 *v = &pool->voices[*slot];
        if (v->playing)
            pool->x8 = 0;
        else if (v->queued)
            pool->x9 = 0;
        stopHandles(pool, slot);
        for (int i = 0; i < pool->count; i++) {
            if (pool->active[i] == &pool->voices[*slot]) {
                pool->count--;
                if (i != pool->count) {
                    Voice_80275488 *last = pool->active[pool->count];
                    pool->active[pool->count] = pool->active[i];
                    pool->active[i] = last;
                }
                break;
            }
        }
    }
    *slot = -1;
}

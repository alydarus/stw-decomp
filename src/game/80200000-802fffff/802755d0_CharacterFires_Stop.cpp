/* CharacterFires_Stop @ 802755d0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Releases the voice whose index is in *slot (pool of 0x2c0-byte voices at +0xc): clears the pool's playing (+0x8)
 * or queued (+0x9) mark, releases each of its 32 sound handles (+0x218) while SpriteEffectsManager_IsValidHandle says the handle is live,
 * sets the voice state (+0x204) to 2, removes it from the active list (+0x10, count +0x4) by swapping with the last
 * entry, and sets *slot to -1. Twin of CharacterFires_Remove (same code, stop call 80193e28 and state 3).
 * Grey-area call, Arr<T, N>: the handle is reached as (voice + i*4) and then +0x218 with an update load
 * (0x80275644/0x8027564c), identically in the twin (0x802754fc/0x80275504); a native array folds +0x218 into the
 * index. The handle loop is its own inline (the voice is taken again from *slot, as the DOL reloads it at 0x8027562c). */
#include "match/ctx.h"

template <class T, int N> struct Arr_802755d0 {
    T m[N];
    T &operator[](int i) { return m[i]; }
};
struct Voice_802755d0 {
    u8 playing;
    u8 queued;
    u8 p2[0x204 - 2];
    s32 state;
    u8 p208[0x218 - 0x208];
    Arr_802755d0<s32, 32> handles;
    u8 p298[0x2c0 - 0x298];
};

struct Pool_802755d0 {
    s32 x0;
    s32 count;
    u8 x8;
    u8 x9;
    Voice_802755d0 *voices;
    Voice_802755d0 **active;
};

extern "C" void *sda_m6a54;
extern "C" u8 SpriteEffectsManager_IsValidHandle(void *mgr, s32 h);
extern "C" void SpriteEffectsManager_StopEffect(void *mgr, s32 *h, s32 k);

static inline void stopHandles(Pool_802755d0 *pool, s32 *slot)
{
    Voice_802755d0 *v = &pool->voices[*slot];
    for (int i = 0; i < 32; i++) {
        s32 *h = &v->handles[i];
        if (!SpriteEffectsManager_IsValidHandle(sda_m6a54, *h))
            break;
        SpriteEffectsManager_StopEffect(sda_m6a54, h, 1);
    }
    v->state = 2;
}

extern "C" void CharacterFires_Stop(Pool_802755d0 *pool, s32 *slot)
{
    if (*slot != -1) {
        Voice_802755d0 *v = &pool->voices[*slot];
        if (v->playing)
            pool->x8 = 0;
        else if (v->queued)
            pool->x9 = 0;
        stopHandles(pool, slot);
        for (int i = 0; i < pool->count; i++) {
            if (pool->active[i] == &pool->voices[*slot]) {
                pool->count--;
                if (i != pool->count) {
                    Voice_802755d0 *last = pool->active[pool->count];
                    pool->active[pool->count] = pool->active[i];
                    pool->active[i] = last;
                }
                break;
            }
        }
    }
    *slot = -1;
}

// FireEffects_free @ 801fa3c4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
// AI-generated. Clean, named rewrite of the machine-generated catalogued source (goto/cr0 pseudo-C, raw offsets).
// Frees an animation's slot array (delete[] -> __destroy_new_array with the Slot dtor), its buffer and set, then its
// ten tracks.
// Evidence (grey): each track shows `beq; beq` on the same cr0 with the free outside the inner test =
// a NULL-tolerant destroy() inline (`if (t) t->clear(); free(t);`) called under its own `if`;
// `delete` with an inline dtor gives one test only (tried: 1 compilation).
/* 801fa3e4/e8 forms 801fd1ac as the array destructor passed to __destroy_new_array; the destructor tests its signed flag and returns this. */
#include "match/ctx.h"

extern int sda13_m6a94;
extern "C" void Vec4Buffer_dtor(void *list);
extern "C" void PointerBuffer_dtor(void *list);
extern "C" void fn_80268d78(void *p);
extern "C" void SpriteStore_Free(void *set);

struct Slot;
extern "C" void *Fire_dtor(void *, s16);
extern "C" void __destroy_new_array(void *, void *(*)(void *, s16));
struct Track {
    s16 id;
    void *keys;
    void *events;
    void clear()
    {
        Vec4Buffer_dtor(&keys);
        PointerBuffer_dtor(&events);
        keys = 0;
        events = 0;
        id = 0;
        sda13_m6a94--;
    }
};

static inline void destroy(Track *t)
{
    if (t) t->clear();
    fn_80268d78(t);
}
struct Set { char d[0x88 - 0x14]; };
struct Anim {
    char p0[0xc];
    Slot *slots;
    void *buffer;
    Set set;
    Track *tracks[10];
};

extern "C" void FireEffects_free(Anim *a)
{
    if (a->slots) {
        __destroy_new_array(a->slots, Fire_dtor);
        a->slots = 0;
    }
    if (a->buffer) {
        fn_80268d78(a->buffer);
        a->buffer = 0;
    }
    SpriteStore_Free(&a->set);
    if (a->tracks[0]) destroy(a->tracks[0]);
    if (a->tracks[1]) destroy(a->tracks[1]);
    if (a->tracks[2]) destroy(a->tracks[2]);
    if (a->tracks[3]) destroy(a->tracks[3]);
    if (a->tracks[4]) destroy(a->tracks[4]);
    if (a->tracks[5]) destroy(a->tracks[5]);
    if (a->tracks[6]) destroy(a->tracks[6]);
    if (a->tracks[7]) destroy(a->tracks[7]);
    if (a->tracks[8]) destroy(a->tracks[8]);
    if (a->tracks[9]) destroy(a->tracks[9]);
}

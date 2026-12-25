/* 8015f758 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__7EffectAFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

typedef unsigned char u8;
struct Vec4;
/* one effect of a named sound; the effects of a sound are chained and the first one speaks for all (see 0x8018383c) */
struct Effect {    /* vtable 0x803250D4 */
    virtual ~Effect() {
        if (next) delete next;
    }
    virtual void GetEntry();
    virtual void StartVariant();
    virtual void Start(const Vec4 &pos, void *owner);
    virtual void Update(const Vec4 &pos);
    virtual void Stop();
    virtual u8 IsLooped();
    virtual u8 IsPlaying();
    Effect *next;
};
struct EffectA : Effect {    /* vtable 0x803250AC */
    void *entry;
    virtual ~EffectA();
    virtual void Start(const Vec4 &pos, void *owner);    /* 0x8015665c */

};
EffectA::~EffectA() {}

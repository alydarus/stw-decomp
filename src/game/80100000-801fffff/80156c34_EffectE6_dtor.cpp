/* 80156c34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__8EffectE6Fv */
//CPP
#include "match/ctx.h"
#include "include/sound.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

/* Deleting destructor: releases the pooled handle at 0x8 if the pool still knows it, then the base class deletes the object at 0x4.
   Two vtable stores (0x80156c58, 0x80156ce0), the second null test of this (0x80156cd0) and the delete-flag test (0x80156d08) are the compiler's own destructor code. */
typedef unsigned short u16;
typedef unsigned char u8;
struct Obj { virtual ~Obj(); };
extern "C" u8 SoundVoice_IsPlaying(SoundVoice *);
extern "C" void FxHandle2D_stop(FxHandle2D *);
inline bool Has(SoundVoice *v, FxHandle2D *h, void *sample) { return h == v->owner && sample == v->sample && (v->delay != 0 || (v->ax != 0 && SoundVoice_IsPlaying(v))); }
inline bool IsPlaying(FxHandle2D *h) { return h->channel ? Has(h->channel->voice, h, h->sample) : false; }
struct Vec4;
struct Effect {    /* vtable 0x803250D4 */
    virtual ~Effect() { if (owner) delete owner; }    /* 0x801565e8 */
    virtual int GetEntry();
    virtual void StartVariant();
    virtual void Start(const Vec4 &at, void *user);
    virtual void Update(const Vec4 &at);
    virtual void Stop();
    virtual int IsLooped();
    virtual int IsPlaying();
    Obj *owner;
};
struct EffectE6 : Effect { FxHandle2D handle; virtual ~EffectE6();
    virtual void Start(const Vec4 &at, void *user);
    virtual void Update(const Vec4 &at);
    virtual void Stop();
    virtual int IsLooped();
    virtual int IsPlaying();
};
EffectE6::~EffectE6() { if (::IsPlaying(&handle)) FxHandle2D_stop(&handle); }


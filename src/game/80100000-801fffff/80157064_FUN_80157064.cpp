/* 80157064 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__8EffectE7Fv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct Vec4;
/* one effect of a named sound; the effects of a sound are chained and the first one speaks for all (see 0x8018383c) */
struct Effect {    /* vtable 0x803250D4 */
    virtual ~Effect() {
        if (next) delete next;
    }
    virtual void vc();
    virtual void v10();
    virtual void Start(const Vec4 &pos, void *owner);
    virtual void Update(const Vec4 &pos);
    virtual void Stop();
    virtual u8 v20();
    virtual u8 IsPlaying();
    Effect *next;
};
struct Handle;
/* one of the voices at 0x80449aa0 .. 0x80449e64, see 0x80263f98 */
struct Voice {
    void *x0;       /* parameter block, 0: silent */
    char p4[0x74];
    Handle *user;
    f32 volumeStep;
    u16 steps;      /* left of the fade */
    u16 x82;
    u32 key;
    bool IsUsedBy(Handle *h, u32 k);
};
struct Channel { Voice *voice; };
struct Handle {
    u32 key;
    int x4;
    u8 active : 1;
    Channel *channel;
    bool IsPlaying();
};
extern "C" u8 fn_80264810(Voice *);
extern "C" void FxHandle_stop(Handle *);    /* stops the sound and frees the handle */
inline bool Voice::IsUsedBy(Handle *h, u32 k) {
    return h == user && k == key && (x82 != 0 || (x0 != 0 && fn_80264810(this)));
}
inline bool Handle::IsPlaying() {
    if (!active) return false;
    return channel ? channel->voice->IsUsedBy(this, key) : false;
}
struct EffectE7 : Effect {    /* vtable 0x80324FBC */
    Handle handle;
    int value;
    virtual ~EffectE7();
    virtual void Start(const Vec4 &pos, void *owner);    /* 0x80156d30 */
    virtual void Update(const Vec4 &pos);    /* 0x80156e24 */
    virtual void Stop();
    virtual u8 v20();    /* 0x80156f44 */
    virtual u8 IsPlaying();    /* 0x80156f64 */

};
EffectE7::~EffectE7() {
    if (handle.IsPlaying()) FxHandle_stop(&handle);
}

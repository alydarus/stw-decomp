/* 80156570 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func IsPlaying__6EffectFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Vec4;
/* one effect of a named sound; the effects of a sound are chained and the first one speaks for all (see 0x8018383c) */
struct Effect {    /* vtable 0x803250D4 */
    virtual ~Effect();
    virtual void vc();
    virtual void v10();
    virtual void Start(const Vec4 &pos, void *owner);
    virtual void Update(const Vec4 &pos);
    virtual void Stop();
    virtual u8 v20();
    virtual u8 IsPlaying();
    Effect *next;
};
u8 Effect::IsPlaying() {
    if (next) return next->IsPlaying();
    return 0;
}

/* fn_80157294 @ 80157294  EXACT GC/2.7 -O4,s (variant cppv) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Vtable 0x80324f94 holds this function at +0x1c, the slot of Stop__8EffectE7Fv (0x80156e78) in the sister table 0x80324fbc.
 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Vec4;
/* one effect of a named sound; the effects of a sound are chained (see 0x8018383c) */
struct Effect {    /* vtable 0x803250D4 */
    virtual ~Effect();
    virtual void *vc();
    virtual void v10();
    virtual void v14(const Vec4 &pos, void *owner);
    virtual void v18(const Vec4 &pos);
    virtual void Stop();
    virtual u8 v20();
    virtual u8 IsPlaying();
    Effect *next;
};
struct C_80324f94 : Effect {    /* vtable 0x80324F94 */
};
extern "C" void fn_80157294(C_80324f94 *o) {
    if (o->next) o->next->Stop();
}

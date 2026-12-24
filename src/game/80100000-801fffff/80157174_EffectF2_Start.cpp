/* EffectF2_Start @ 80157174  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Vtable 0x80324f94 holds this function at +0x14. */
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
/* script entry of the effect (ListF of 0x8018383c); field names as in 0x80157420 */
struct Entry {
    u32 index;    /* row of the stream table, used at 0x801577fc */
    u8 b0 : 1, always : 1;
    char p5[0x10 - 5];
    u32 group;
    char p14[0x1c - 0x14];
    f32 volume, fade, rangeSq;
};
struct Vec4 { f32 x, y, z, w; };
extern "C" {
extern f32 D_803a9268[];    /* for each sound group: the least volume */
extern f32 D_803a9290[];    /* the loudest sound so far */
extern Effect *D_803a910c[];    /* its effect */
extern Vec4 D_803a90bc[];    /* its place */
extern u8 sda_m6cf8[5];
u8 SoundStreams_IsPlaying(u32 group);
u8 SoundStreams_IsStarting(u32 group);
}
static inline f32 LeastVolume(u32 group) { return D_803a9268[group]; }
struct EffectF2 : Effect {    /* vtable 0x80324F94 */
    Entry *entry;
};
extern "C" void EffectF2_Start(EffectF2 *o, const Vec4 &pos, void *owner) {
    if (o->entry) {
        if (!SoundStreams_IsPlaying(o->entry->group) || (SoundStreams_IsPlaying(o->entry->group) && o->entry->volume >= LeastVolume(o->entry->group)) ||
            o->entry->always) {
            D_803a910c[o->entry->group] = o;
            sda_m6cf8[o->entry->group] = 0;
        }
    }
    if (o->next) o->next->v14(pos, owner);
}

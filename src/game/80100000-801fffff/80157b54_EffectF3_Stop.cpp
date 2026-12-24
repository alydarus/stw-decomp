/* EffectF3_Stop @ 80157b54  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Vtable 0x8032500c holds this function at +0x1c, the slot of Stop__8EffectE7Fv (0x80156e78) in the sister table 0x80324fbc.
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
/* script entry of the effect (ListF of 0x8018383c); field names as in 0x80157420 */
struct Entry {
    u32 index;    /* row of the stream table, used at 0x801577fc */
    u8 b0 : 1, always : 1;
    char p5[0x10 - 5];
    u32 group;
    char p14[0x1c - 0x14];
    f32 volume, fade, rangeSq;
};
extern "C" {
extern u32 D_803a9240[];    /* for each sound group: the index of the stream it plays */
u8 SoundStreams_IsPlaying(u32 group);
u8 SoundStreams_IsStarting(u32 group);
void SoundStreams_Stop(u32 group);
}
static inline u32 PlayingIndex(u32 group) { return D_803a9240[group]; }
struct EffectF3 : Effect {    /* vtable 0x8032500C */
    Entry *entry;
    u8 requested;    /* set at 0x80157420 */
    void Stop();
};
void EffectF3::Stop() {
    requested = 0;
    if (entry) {
        if (SoundStreams_IsPlaying(entry->group) || SoundStreams_IsStarting(entry->group)) {
            if (entry->index == PlayingIndex(entry->group)) SoundStreams_Stop(entry->group);
        }
    }
    if (next) next->Stop();
}

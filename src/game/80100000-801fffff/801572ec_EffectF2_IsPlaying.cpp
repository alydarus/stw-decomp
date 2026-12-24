/* EffectF2_IsPlaying @ 801572ec  EXACT GC/2.7 - gama20000 (AI-generated: Gemini 4 Neon (draft); Claude Opus 5.5 (review and fixes); reviewed and amended with GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Vtable 0x80324f94 holds this function at +0x24, the slot of IsPlaying__6EffectFv (0x80156570) in the base table 0x803250d4.
 * The table read stays an inline accessor: the game loads the word into r3 (lwzx r3,r3,r4), as MWCC does for an
 * inlined call. SoundStreams_IsPlaying / SoundStreams_IsStarting are declared u8 (issue #14): only their low byte is tested.
 * Written in place, the load goes to r0 and the registers of the whole block change (tested: in place, swapped operands,
 * local copy). 80157b54 (slot +0x1c of vtable 0x8032500c) reads the same table through the same kind of accessor.
 * Virtual layout from 803250d4 and its derived tables: 80158054 returns the entry pointer, 80157e44 is the argumentless
 * update, 801574a0/b4 read the second and first pointer of slot +0x14, 801577b0/e4 consume the vector of +0x18, 80157b54
 * handles +0x1c, 80157f98/9c yield a bit at +0x20, and 80157488/90 calls +0x24 and tests its low byte. */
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
}
static inline u32 PlayingIndex(u32 group) { return D_803a9240[group]; }
struct EffectF2 : Effect {    /* vtable 0x80324F94 */
    Entry *entry;
};
extern "C" u8 EffectF2_IsPlaying(EffectF2 *o) {
    if (o->entry) {
        if (SoundStreams_IsPlaying(o->entry->group) || SoundStreams_IsStarting(o->entry->group)) {
            if (o->entry->index == PlayingIndex(o->entry->group)) return 1;
        }
    }
    if (o->next) return o->next->IsPlaying();
    return 0;
}

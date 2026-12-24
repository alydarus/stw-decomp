/* EffectF1_Start @ 80157cc8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Vtable 0x80324f6c holds this function at +0x14.
 * Choices tied to the DOL:
 * - the table read and the vector write are inline accessors: the game loads the least volume into f1, the float
 *   return register (fcmpo f0,f1 at 80157d60), and computes the D_803a90bc index once for all four floats (one lwz
 *   of the group at 80157dc8, stfsx then add) while every other table store reloads it;
 * - the vector is const: the game loads its four floats before the four stores (80157db0..e8);
 * - the flag is a u8 compared with 1 (clrlwi + cmplwi 1 at 80157d84) and the bit is a one-bit field
 *   (rlwinm. 26,31,31 at 80157d78);
 * - sda_m6cf8 (80478f88) has five used bytes: GC 801587a0/a4 and 801587fc..80158824 clear five entries;
 * - SoundStreams_IsPlaying / SoundStreams_IsStarting are declared u8 (issue #14): only their low byte is tested (clrlwi. after each bl).
 * Virtual layout and its evidence: see the header of 801572ec. */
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
static inline void SetPlace(u32 group, const Vec4 &pos) { D_803a90bc[group] = pos; }
struct EffectF1 : Effect {    /* vtable 0x80324F6C */
    Entry *entry;
};
extern "C" void EffectF1_Start(EffectF1 *o, const Vec4 &pos, void *owner) {
    if (o->entry) {
        u8 set = 0;
        if (!SoundStreams_IsPlaying(o->entry->group) && !SoundStreams_IsStarting(o->entry->group)) {
            set = 1;
        }
        if ((SoundStreams_IsPlaying(o->entry->group) || SoundStreams_IsStarting(o->entry->group)) && o->entry->volume >= LeastVolume(o->entry->group)) {
            set = 1;
        }
        if (o->entry->always) {
            set = 1;
        }
        if (set == 1) {
            D_803a910c[o->entry->group] = o;
            SetPlace(o->entry->group, pos);
            sda_m6cf8[o->entry->group] = 0;
            D_803a9290[o->entry->group] = o->entry->volume;
        }
    }
    if (o->next) o->next->v14(pos, owner);
}

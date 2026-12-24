/* EffectE7_IsPlaying @ 80156f64  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Vtable 0x80324fbc holds this function at +0x24, the slot of IsPlaying__6EffectFv (0x80156570) in the base table 0x803250d4.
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
typedef struct _AXVPB AXVPB;
struct Sound;
/* field names as in 0x80180b20; +0 is what AXAcquireVoice returns at 0x8026488c */
struct Voice {
    AXVPB *axVoice;
    char p4[0x78 - 4];
    Sound *owner;
    char p7c[0x82 - 0x7c];
    u16 priority;
    u32 sample;
};
struct Channel { Voice *voice; };
struct Sound {
    u32 sample;
    struct SoundDef *def;
    u8 active : 1;
    Channel *channel;
};
extern "C" u8 fn_80264810(Voice *);    /* SoundStream_is_active */
struct C_80324fbc : Effect {    /* vtable 0x80324FBC */
    Sound sound;
    int row;    /* 801568d8 and 80156d30 multiply this by the column count */
};
static inline u8 Busy(Voice *v, Sound *s, u32 sample) {
    u8 r = 0;
    if (s == v->owner && sample == v->sample && (v->priority != 0 || (v->axVoice != 0 && fn_80264810(v)))) r = 1;
    return r;
}
static inline u8 Valid(Sound *s) {
    if (s->channel) return Busy(s->channel->voice, s, s->sample);
    return 0;
}
static inline u8 Playing(Sound *s) {
    if (!s->active) return 0;
    return Valid(s);
}
extern "C" u8 EffectE7_IsPlaying(C_80324fbc *o) {
    if (o->sound.def) {
        if (Playing(&o->sound)) return 1;
        if (o->next) return o->next->IsPlaying();
    } else {
        if (o->next) return o->next->IsPlaying();
    }
    return 0;
}

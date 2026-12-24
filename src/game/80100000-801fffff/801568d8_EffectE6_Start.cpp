/* EffectE6_Start @ 801568d8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Vtable 0x80324fe4 holds this function at +0x14. */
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
struct SoundNode { SoundDef *value; SoundNode *prev; SoundNode *next; };
struct SoundList { SoundNode *head; SoundNode *tail; u8 count; };
struct SoundTable { u16 rows, columns; SoundList *lists; };
extern "C" {
extern SoundTable sda_m6e00;
extern int sda_m6630;    /* random number state */
int Rng_int(void *, int);
void FxHandle2D_attach(Sound *, SoundDef *);
void FxHandle2D_play(Sound *);
}
static inline SoundDef *At(SoundNode *n, int k) {
    int i = 0;
    while (n) {
        if (i == k) return n->value;
        n = n->next;
        i++;
    }
    return 0;
}
struct C_80324fe4 : Effect {    /* vtable 0x80324FE4 */
    Sound sound;
    int row;    /* 801568d8 and 80156d30 multiply this by the column count */
};
static inline void Play(C_80324fe4 *o, const Vec4 &pos, void * owner, SoundTable *t) {
    int row = o->row;
    int k = Rng_int(&sda_m6630, ((u8 *)t->lists)[row * t->columns * 0xc + 8] - 1);
    SoundDef *def = At(t->lists[row * t->columns].head, k);
    if (def) {
        FxHandle2D_attach(&o->sound, def);
        FxHandle2D_play(&o->sound);
    }
    if (o->next) o->next->v14(pos, owner);
}
extern "C" void EffectE6_Start(C_80324fe4 *o, const Vec4 &pos, void *owner) {
    Play(o, pos, owner, &sda_m6e00);
}

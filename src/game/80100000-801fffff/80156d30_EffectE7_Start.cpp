/* EffectE7_Start @ 80156d30  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Vtable 0x80324fbc holds this function at +0x14.
 * The owner is an actor: its place is at +0x14, as in 0x80157420. */
//CPP
#include "match/ctx.h"
#include "include/sound.h"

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
/* field names as in 0x80180b20; +0 is what AXAcquireVoice returns at 0x8026488c */
extern "C" u8 SoundVoice_IsPlaying(SoundVoice *);    /* SoundStream_is_active */
extern "C" {
extern SoundTable sda_m6df8;
extern int sda_m6630;    /* random number state */
int Rng_int(void *, int);
void FxHandle_attach(FxHandle *, SoundDef3D *);    /* FxHandle_attach */
void FxHandle_play(FxHandle *, const Vec4 &);
}
static inline SoundDef3D *At(SampleNode *n, int k) {
    int i = 0;
    while (n) {
        if (i == k) return (SoundDef3D *)n->sample;
        n = n->next;
        i++;
    }
    return 0;
}
struct Vec4 { float x, y, z, w; };
struct Actor { char p0[0x14]; Vec4 pos; };
struct C_80324fbc : Effect {    /* vtable 0x80324FBC */
    FxHandle sound;
    int row;    /* 801568d8 and 80156d30 multiply this by the column count */
};
static inline void Play(C_80324fbc *o, const Vec4 &pos, Actor * owner, SoundTable *t) {
    int row = o->row;
    int k = Rng_int(&sda_m6630, ((u8 *)t->cells)[row * t->columns * 0xc + 8] - 1);
    SoundDef3D *def = At(t->cells[row * t->columns].first, k);
    if (def) {
        FxHandle_attach(&o->sound, def);
        if (owner) FxHandle_play(&o->sound, owner->pos);
        else FxHandle_play(&o->sound, pos);
    }
    if (o->next) o->next->v14(pos, owner);
}
extern "C" void Start__8EffectE7FRC4Vec4Pv(C_80324fbc *o, const Vec4 &pos, Actor *owner) {
    Play(o, pos, owner, &sda_m6df8);
}

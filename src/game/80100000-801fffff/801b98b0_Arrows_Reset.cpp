/* 801b98b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Arrows_Reset */
//CPP
#include "match/ctx.h"

#include "include/sound.h"
extern "C" u8 SoundVoice_IsPlaying(SoundVoice *);
static inline bool IsAlive(SoundVoice *v) { return v->delay || (v->ax && SoundVoice_IsPlaying(v)); }
static inline bool Plays(SoundVoice *v, FxHandle *h, void *sample) {
    bool r = false;
    if (h == v->owner && sample == v->sample) r = IsAlive(v);
    return r;
}
struct H : FxHandle {
    bool valid() {
        if (!active) return false;
        if (channel) return Plays(channel->voice, this, sample);
        return false;
    }
};
extern "C" void FxHandle_stop(H *);
struct N { char p0[0x30]; N *next; char p1[0x18]; H h; H *hp; char p3[4]; u8 g0:1, g1:1, g2:1, g3:1, g4:1, g5:1, g6:1, g7:1; char p4[0xb]; int w70; s8 c74; char p5[3]; };
struct T { char p0[0x30]; N *ent; N *free; N *head; int used; u32 cnt; };
#define Z(t, o) (*(int *)((char *)(t) + (o)) = 0)
extern void *sda13_m6a54; extern char D_8038d9e0[]; extern int sda_m6948;
extern "C" u8 SpriteEffectsManager_IsValidHandle(void *, int); extern "C" void SpriteEffectsManager_RemoveEffect(void *, int *); extern "C" void Lights_TurnOff(void *, u8);
static inline void lnk(T *t, int z) { u32 i; for (i = z; i < t->cnt - 1; i++) t->ent[i].next = &t->ent[i + 1]; }
extern "C" void Arrows_Reset(T *t) {
    N *n;
    char *g = D_8038d9e0 + 0x14;
    Z(t, 0x8);
    Z(t, 0x18);
    for (n = t->head; n; n = n->next) {
        int *w = &n->w70;
        if (SpriteEffectsManager_IsValidHandle(sda13_m6a54, *w)) SpriteEffectsManager_RemoveEffect(sda13_m6a54, w);
        if (n->c74 != -1) { Lights_TurnOff(g, n->c74); n->c74 = -1; }
        if (n->h.def && n->h.valid()) FxHandle_stop(&n->h);
        if (n->hp && n->hp->def && n->hp->valid()) FxHandle_stop(n->hp);
        n->g5 = 0;
    }
    t->free = t->ent;
    lnk(t, 0);
    t->ent[t->cnt - 1].next = 0;
    t->head = 0; t->used = 0;
    Z(t, 0x28);
    Z(t, 0x68);
    Z(t, 0x60);
    Z(t, 0x7c);
    Z(t, 0x74);
    sda_m6948 = 0;
}


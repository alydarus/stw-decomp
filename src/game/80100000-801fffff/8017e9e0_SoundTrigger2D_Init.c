/* 8017e9e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundTrigger2D_Init */
#include "match/ctx.h"
typedef struct N N;
struct N { void *sample; N *prev; N *next; };
typedef struct { int channel; N *first; N *last; int sample; u8 samples; u8 x11; u8 chance; u8 x13; float priority; int flags; float volume; float full_volume; float fade_out; float fade_in; float delay; u8 active; } L;    /* used by 8017ec84 and 8015c424 */
extern u8 sda_m6cbd;
extern char D_8032e2b0[];
extern char D_802feb78[];
extern void *SoundStream_Load(void *);
extern void *Memory_Alloc(int, char *, char *, int, int);
static inline void ct(N *e, void *n, N *prev) {
    e->sample = n;
    e->prev = prev;
    e->next = 0;
}
void SoundTrigger2D_Init(L *l, void *key, u8 chance, float priority, float volume, float fadeIn, float fadeOut, float delay, int c, int flags, u8 unused) {
    void *n;
    N *e;
    if (sda_m6cbd == 0) return;
    l->samples = 0;
    n = SoundStream_Load(key);
    if (l->last != 0) {
        e = (N *)Memory_Alloc(0xc, D_8032e2b0, D_802feb78 + 0x172, 0x33, 4);
        if (e) ct(e, n, l->last);
        l->last->next = e;
        l->last = e;
    } else {
        e = (N *)Memory_Alloc(0xc, D_8032e2b0, D_802feb78 + 0x172, 0x33, 4);
        if (e) ct(e, n, 0);
        l->first = e;
        l->last = e;
    }
    l->samples++;
    l->priority = priority;
    l->chance = chance;
    l->flags = flags;
    l->volume = volume;
    l->full_volume = volume;
    l->fade_in = fadeIn;
    l->fade_out = fadeOut;
    l->delay = delay;
    l->active = c != 0;
}

/* 8017e3d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MusicTrack_Init */
/* ORIGINAL READS UNSET VALUE: f2 at 8017e3f4, f3 at 8017e3fc, f4 at 8017e404, f5 at 8017e408: nothing in the function sets them before the read. */
//CPP
#include "match/ctx.h"

typedef struct N N;
struct N { void *sample; N *prev; N *next; };
struct F8 { u8 a0 : 1, a1 : 1; bool a2 : 1; u8 a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { int channel; u8 samples; F8 flags5; u8 chance; u8 x7; N *first; N *last; int sample; float priority; int flags; float volume; float full_volume; float fade_out; float fade_in; float delay; } L;    /* used by 8017e784 and 8015c424 */
extern "C" u8 sda_m6cbd;
extern "C" char D_8032e2b0[];
extern "C" char D_802feb78[];
extern "C" void *MusicTrackList_GetOrAdd(void *);
extern "C" void *Memory_Alloc(int, char *, char *, int, int);
static inline void ct(N *e, void *n, N *prev) {
    e->sample = n;
    e->prev = prev;
    e->next = 0;
}
extern "C" void MusicTrack_Init(float priority, float volume, float fadeIn, float fadeOut, float delay, L *l, void *key, u8 chance, int c, int flags);
void MusicTrack_Init(float priority, float volume, float fadeIn, float fadeOut, float delay, L *l, void *key, u8 chance, int c, int flags) {
    void *n;
    N *e;
    if (sda_m6cbd == 0) return;
    l->samples = 0;
    n = MusicTrackList_GetOrAdd(key);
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
    l->flags5.a2 = c != 0;
}

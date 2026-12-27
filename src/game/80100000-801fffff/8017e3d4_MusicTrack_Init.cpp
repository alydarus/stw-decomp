/* 8017e3d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MusicTrack_Init */
//CPP
#include "match/ctx.h"
#define SOUND_BIT bool    /* the DOL stores the comparison without a mask */
#include "include/sound.h"
#include "include/shared/pixel_format_names.h"

extern "C" u8 sda_m6cbd;
extern "C" { char D_8032e2b0[] = "game_sound_generic.cpp"; }
extern "C" void *MusicTrackList_GetOrAdd(void *);
extern "C" void *Memory_Alloc(int, char *, char *, int, int);
static inline void ct(SampleNode *e, void *n, SampleNode *prev) {
    e->sample = n;
    e->prev = prev;
    e->next = 0;
}
extern "C" void MusicTrack_Init(float priority, float volume, float fadeIn, float fadeOut, float delay, MusicTrack *l, void *key, u8 chance, int operation_42, int flags) {
    void *n;
    SampleNode *e;
    if (sda_m6cbd == 0) return;
    l->samples = 0;
    n = MusicTrackList_GetOrAdd(key);
    if (l->last != 0) {
        e = (SampleNode *)Memory_Alloc(sizeof(SampleNode), D_8032e2b0, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (e) ct(e, n, l->last);
        l->last->next = e;
        l->last = e;
    } else {
        e = (SampleNode *)Memory_Alloc(sizeof(SampleNode), D_8032e2b0, "GC_HW2_Release_Prefix.h", 0x33, 4);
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
    l->b2 = operation_42 != 0;
}

/* 8017e9e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundTrigger2D_Init */
#include "match/ctx.h"
#include "include/sound.h"
#include "include/shared/pixel_format_names.h"
extern u8 sda_m6cbd;
extern char D_8032e2b0[];
extern void *SoundStream_Load(void *);
extern void *Memory_Alloc(int, char *, char *, int, int);
static inline void ct(SampleNode *e, void *n, SampleNode *prev) {
    e->sample = n;
    e->prev = prev;
    e->next = 0;
}
void SoundTrigger2D_Init(SoundTrigger2D *l, void *key, u8 chance, float priority, float volume, float fadeIn, float fadeOut, float delay, int operation_42, int flags, u8 unused) {
    void *n;
    SampleNode *e;
    if (sda_m6cbd == 0) return;
    l->samples = 0;
    n = SoundStream_Load(key);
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
    l->operation_42 = operation_42 != 0;
}

/* 8017e694 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MusicTrack_Prepare */
#include "match/ctx.h"
#include "include/sound.h"
typedef unsigned char u8;

extern u8 sda_m6cbd;
extern int sda_m6630;
extern int Rng_int(void *rng, int max);
extern u8 MusicStream_IsCurrentTrack(void *obj, void *item);
extern MusicChannel *SoundVoices_ClaimMusic(float f);
extern void MusicStream_SetOptions(void *obj, int mode);
extern void MusicStream_Prepare(void *obj, void *item);

static inline void *list_nth(SampleNode *n, int k)
{
    int i = 0;
    for (; n != 0; n = n->next, i++) {
        if (i == k)
            return n->sample;
    }
    return 0;
}

void MusicTrack_Prepare(MusicTrack *p, float f)
{
    if (sda_m6cbd) {
        p->sample = list_nth(p->first, Rng_int(&sda_m6630, p->samples - 1));
        if (p->sample) {
            if (p->channel) {
                if (!MusicStream_IsCurrentTrack(p->channel->stream, p->sample))
                    p->channel = SoundVoices_ClaimMusic(f);
            } else {
                p->channel = SoundVoices_ClaimMusic(f);
            }
            if (p->channel) {
                MusicStream_SetOptions(p->channel->stream, p->flags);
                MusicStream_Prepare(p->channel->stream, p->sample);
            }
        }
    }
}

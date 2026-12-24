/* 8017e784 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MusicTrack_Play */
#include "match/ctx.h"
#include "include/sound.h"
typedef unsigned char u8;
typedef struct R { int a, b; } R;
extern u8 sda_m6cbd;
extern R sda_m6630;
extern int Rng_percent(R *);
extern int Rng_int(R *, int);
extern u8 MusicStream_IsCurrentTrack(struct MusicStream *, void *);
extern MusicChannel *SoundVoices_ClaimMusic(float);
extern void MusicStream_SetVolume(struct MusicStream *, float);
extern void MusicStream_SetOptions(struct MusicStream *, int);
extern void MusicStream_SetStartDelay(struct MusicStream *, float);
extern void MusicStream_FadeTo(struct MusicStream *, float, float);
extern void MusicStream_EnableReverb(struct MusicStream *);
extern void MusicStream_DisableReverb(struct MusicStream *);
extern void MusicStream_Play(struct MusicStream *, void *);
static inline u8 ready(MusicTrack *o)
{
  u8 n = o->chance;
  if (n == 100) return 1;
  if (n >= Rng_percent(&sda_m6630)) return 1;
  return 0;
}
static inline void *nth(SampleNode *l, int k)
{
  int i;
  for (i = 0; l; l = l->next, i++)
    if (i == k) return l->sample;
  return 0;
}
static inline void setr(MusicChannel *h, float a, float b)
{
  if (h) MusicStream_FadeTo(h->stream, a, b);
}
void MusicTrack_Play(MusicTrack *o)
{
  struct MusicStream *q;
  float t;
  if (!sda_m6cbd) return;
  if (!o->samples) return;
  if (ready(o)) {
  q = 0;
  t = o->priority;
  o->sample = nth(o->first, Rng_int(&sda_m6630, o->samples - 1));
  if (o->channel) {
    if (!MusicStream_IsCurrentTrack(o->channel->stream, o->sample)) o->channel = SoundVoices_ClaimMusic(t);
    if (o->channel) q = o->channel->stream;
  } else {
    o->channel = SoundVoices_ClaimMusic(t);
    if (o->channel) q = o->channel->stream;
  }
  if (q) {
  o->channel->priority = t;
  MusicStream_SetVolume(q, o->volume);
  MusicStream_SetOptions(q, o->flags);
  MusicStream_SetStartDelay(q, o->delay);
  setr(o->channel, o->fade_in, o->volume);
  if (o->b2) MusicStream_EnableReverb(q);
  else MusicStream_DisableReverb(q);
  MusicStream_Play(q, o->sample);
  }
  }
  o->started = 1;
}

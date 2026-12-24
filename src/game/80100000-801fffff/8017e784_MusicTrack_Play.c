/* 8017e784 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MusicTrack_Play */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct Q Q;
typedef struct { Q *stream; float priority; } H;
typedef struct L { void *sample; char p4[4]; struct L *next; } L;
typedef struct { H *voice; u8 samples; F8 flags5; u8 chance; char p7; L *first; char pc[4]; void *sample; float priority; int flags; float volume; char p20[8]; float fade_in; float delay; } O;
typedef struct R { int a, b; } R;
extern u8 sda_m6cbd;
extern R sda_m6630;
extern int Rng_percent(R *);
extern int Rng_int(R *, int);
extern u8 MusicStream_IsCurrentTrack(Q *, void *);
extern H *SoundVoices_ClaimMusic(float);
extern void MusicStream_SetVolume(Q *, float);
extern void MusicStream_SetOptions(Q *, int);
extern void fn_80266b30(Q *, float);
extern void MusicStream_FadeTo(Q *, float, float);
extern void fn_80266b34(Q *);
extern void fn_80266b38(Q *);
extern void MusicStream_Play(Q *, void *);
static inline u8 ready(O *o)
{
  u8 n = o->chance;
  if (n == 100) return 1;
  if (n >= Rng_percent(&sda_m6630)) return 1;
  return 0;
}
static inline void *nth(L *l, int k)
{
  int i;
  for (i = 0; l; l = l->next, i++)
    if (i == k) return l->sample;
  return 0;
}
static inline void setr(H *h, float a, float b)
{
  if (h) MusicStream_FadeTo(h->stream, a, b);
}
void MusicTrack_Play(O *o)
{
  Q *q;
  float t;
  if (!sda_m6cbd) return;
  if (!o->samples) return;
  if (ready(o)) {
  q = 0;
  t = o->priority;
  o->sample = nth(o->first, Rng_int(&sda_m6630, o->samples - 1));
  if (o->voice) {
    if (!MusicStream_IsCurrentTrack(o->voice->stream, o->sample)) o->voice = SoundVoices_ClaimMusic(t);
    if (o->voice) q = o->voice->stream;
  } else {
    o->voice = SoundVoices_ClaimMusic(t);
    if (o->voice) q = o->voice->stream;
  }
  if (q) {
  o->voice->priority = t;
  MusicStream_SetVolume(q, o->volume);
  MusicStream_SetOptions(q, o->flags);
  fn_80266b30(q, o->delay);
  setr(o->voice, o->fade_in, o->volume);
  if (o->flags5.a2) fn_80266b34(q);
  else fn_80266b38(q);
  MusicStream_Play(q, o->sample);
  }
  }
  o->flags5.a0 = 1;
}

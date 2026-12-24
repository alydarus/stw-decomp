/* 8017e784 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MusicTrack_Play */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct Q Q;
typedef struct { Q *x0; float x4; } H;
typedef struct L { void *x0; char p4[4]; struct L *x8; } L;
typedef struct { H *x0; u8 x4; F8 x5; u8 x6; char p7; L *x8; char pc[4]; void *x10; float x14; int x18; float x1c; char p20[8]; float x28; float x2c; } O;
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
  u8 n = o->x6;
  if (n == 100) return 1;
  if (n >= Rng_percent(&sda_m6630)) return 1;
  return 0;
}
static inline void *nth(L *l, int k)
{
  int i;
  for (i = 0; l; l = l->x8, i++)
    if (i == k) return l->x0;
  return 0;
}
static inline void setr(H *h, float a, float b)
{
  if (h) MusicStream_FadeTo(h->x0, a, b);
}
void MusicTrack_Play(O *o)
{
  Q *q;
  float t;
  if (!sda_m6cbd) return;
  if (!o->x4) return;
  if (ready(o)) {
  q = 0;
  t = o->x14;
  o->x10 = nth(o->x8, Rng_int(&sda_m6630, o->x4 - 1));
  if (o->x0) {
    if (!MusicStream_IsCurrentTrack(o->x0->x0, o->x10)) o->x0 = SoundVoices_ClaimMusic(t);
    if (o->x0) q = o->x0->x0;
  } else {
    o->x0 = SoundVoices_ClaimMusic(t);
    if (o->x0) q = o->x0->x0;
  }
  if (q) {
  o->x0->x4 = t;
  MusicStream_SetVolume(q, o->x1c);
  MusicStream_SetOptions(q, o->x18);
  fn_80266b30(q, o->x2c);
  setr(o->x0, o->x28, o->x1c);
  if (o->x5.a2) fn_80266b34(q);
  else fn_80266b38(q);
  MusicStream_Play(q, o->x10);
  }
  }
  o->x5.a0 = 1;
}

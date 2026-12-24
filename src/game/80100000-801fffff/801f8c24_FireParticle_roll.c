/* 801f8c24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FireParticle_roll */
#include "match/ctx.h"

typedef struct 
{
  float x;
  float y;
  float z;
} V3;
typedef struct 
{
  u8 x0;
  char p1;
  short x2;
  short x4;
  u8 x6;
  u8 x7;
  u8 x8;
  u8 x9;
  short xa;
  float xc;
  V3 v10;
  float x1c;
} P;
extern int sda_m6630;
extern float Rng_float(int *);
extern int Rng_range(int *, int, int);
static inline void set3(V3 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
short FireParticle_roll(const P *a, const P *b, P *out)
{
  float r, x, y, z;
  float ax, bx, az, ay, by, bz;
  { int d; r = Rng_float(&sda_m6630); d = b->x2 - a->x2; out->x2 = a->x2 + (short)((float)d * r); }
  r = Rng_float(&sda_m6630);
  { int d = b->x4 - a->x4; out->x4 = a->x4 + (short)((float)d * r); }
  out->x6 = ((float)b->x6 - (float)a->x6) * Rng_float(&sda_m6630) + (float)a->x6;
  if (a->x6 == a->x7 && b->x6 == b->x7) {
    out->x7 = out->x6;
    if (a->x6 == a->x8 && b->x6 == b->x8) out->x8 = out->x6;
  } else {
    out->x7 = ((float)b->x7 - (float)a->x7) * Rng_float(&sda_m6630) + (float)a->x7;
    if (a->x7 == a->x8 && b->x7 == b->x8) out->x8 = out->x7;
    else if (a->x8 == a->x6 && b->x8 == b->x6) out->x8 = out->x6;
    else out->x8 = ((float)b->x8 - (float)a->x8) * Rng_float(&sda_m6630) + (float)a->x8;
  }
  out->x9 = ((float)b->x9 - (float)a->x9) * Rng_float(&sda_m6630) + (float)a->x9;
  r = Rng_float(&sda_m6630);
  ax = a->v10.x; ay = a->v10.y; az = a->v10.z;
  bx = b->v10.x; by = b->v10.y; bz = b->v10.z;
  { int d = b->xa - a->xa; out->xa = a->xa + (short)((float)d * r); }
  z = (bz - az) * Rng_float(&sda_m6630) + az;
  y = (by - ay) * Rng_float(&sda_m6630) + ay;
  x = (bx - ax) * Rng_float(&sda_m6630) + ax;
  set3(&out->v10, x, y, z);
  { float t = a->x1c; r = Rng_float(&sda_m6630); out->x1c = r * (b->x1c - t) + t; }
  { float t = a->xc; r = Rng_float(&sda_m6630); out->xc = r * (b->xc - t) + t; }
  if (a->x0 && b->x0) out->x0 = 1;
  else if (a->x0 || b->x0) out->x0 = Rng_range(&sda_m6630, 0, 1) != 0;
  else out->x0 = 0;
  return out->x2;
}


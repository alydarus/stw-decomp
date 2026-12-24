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
  short left;
  short fade_frames;
  u8 r;
  u8 g;
  u8 b;
  u8 a;
  short size;
  float growth;
  V3 vel;
  float drag;
} P;    /* names as in FireParticle_move 801fb6a0 */
extern int sda_m6630;
extern float Rng_float(int *);
extern int Rng_range(int *, int, int);
static inline void set3(V3 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
short FireParticle_roll(const P *a, const P *b, P *out)
{
  float r, x, y, z;
  float ax, bx, az, ay, by, bz;
  { int d; r = Rng_float(&sda_m6630); d = b->left - a->left; out->left = a->left + (short)((float)d * r); }
  r = Rng_float(&sda_m6630);
  { int d = b->fade_frames - a->fade_frames; out->fade_frames = a->fade_frames + (short)((float)d * r); }
  out->r = ((float)b->r - (float)a->r) * Rng_float(&sda_m6630) + (float)a->r;
  if (a->r == a->g && b->r == b->g) {
    out->g = out->r;
    if (a->r == a->b && b->r == b->b) out->b = out->r;
  } else {
    out->g = ((float)b->g - (float)a->g) * Rng_float(&sda_m6630) + (float)a->g;
    if (a->g == a->b && b->g == b->b) out->b = out->g;
    else if (a->b == a->r && b->b == b->r) out->b = out->r;
    else out->b = ((float)b->b - (float)a->b) * Rng_float(&sda_m6630) + (float)a->b;
  }
  out->a = ((float)b->a - (float)a->a) * Rng_float(&sda_m6630) + (float)a->a;
  r = Rng_float(&sda_m6630);
  ax = a->vel.x; ay = a->vel.y; az = a->vel.z;
  bx = b->vel.x; by = b->vel.y; bz = b->vel.z;
  { int d = b->size - a->size; out->size = a->size + (short)((float)d * r); }
  z = (bz - az) * Rng_float(&sda_m6630) + az;
  y = (by - ay) * Rng_float(&sda_m6630) + ay;
  x = (bx - ax) * Rng_float(&sda_m6630) + ax;
  set3(&out->vel, x, y, z);
  { float t = a->drag; r = Rng_float(&sda_m6630); out->drag = r * (b->drag - t) + t; }
  { float t = a->growth; r = Rng_float(&sda_m6630); out->growth = r * (b->growth - t) + t; }
  if (a->x0 && b->x0) out->x0 = 1;
  else if (a->x0 || b->x0) out->x0 = Rng_range(&sda_m6630, 0, 1) != 0;
  else out->x0 = 0;
  return out->left;
}


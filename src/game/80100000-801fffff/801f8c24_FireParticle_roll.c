/* 801f8c24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FireParticle_roll; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"

/* Rolls the settings of one fire particle: every number somewhere between those of two patterns, low and high. Colours that are equal in both patterns
 * stay equal, so a grey does not turn coloured. Returns the life. */
typedef struct 
{
  float x;
  float y;
  float z;
} V3;
typedef struct 
{
  u8 x0;                /* kept if both patterns have it, a coin decides if one has */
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
} Particle;    /* names as in FireParticle_move 801fb6a0 */
extern int sda_m6630;
extern float Rng_float(int *);
extern int Rng_range(int *, int, int);
static inline void set3(V3 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
short FireParticle_roll(const Particle *low, const Particle *high, Particle *rolled)
{
  float random, x, y, z;
  float lowX, highX, lowZ, lowY, highY, highZ;
  { int range; random = Rng_float(&sda_m6630); range = high->left - low->left; rolled->left = low->left + (short)((float)range * random); }
  random = Rng_float(&sda_m6630);
  { int range = high->fade_frames - low->fade_frames; rolled->fade_frames = low->fade_frames + (short)((float)range * random); }
  rolled->r = ((float)high->r - (float)low->r) * Rng_float(&sda_m6630) + (float)low->r;
  /* green and blue: copied from another colour where the patterns have them equal. With red and green equal and blue not, blue is never written:
     it keeps what was in `rolled` before (801f8c24 has no such store). Probably forgotten. */
  if (low->r == low->g && high->r == high->g) {
    rolled->g = rolled->r;
    if (low->r == low->b && high->r == high->b) rolled->b = rolled->r;
  } else {
    rolled->g = ((float)high->g - (float)low->g) * Rng_float(&sda_m6630) + (float)low->g;
    if (low->g == low->b && high->g == high->b) rolled->b = rolled->g;
    else if (low->b == low->r && high->b == high->r) rolled->b = rolled->r;
    else rolled->b = ((float)high->b - (float)low->b) * Rng_float(&sda_m6630) + (float)low->b;
  }
  rolled->a = ((float)high->a - (float)low->a) * Rng_float(&sda_m6630) + (float)low->a;
  random = Rng_float(&sda_m6630);
  lowX = low->vel.x; lowY = low->vel.y; lowZ = low->vel.z;
  highX = high->vel.x; highY = high->vel.y; highZ = high->vel.z;
  { int range = high->size - low->size; rolled->size = low->size + (short)((float)range * random); }
  z = (highZ - lowZ) * Rng_float(&sda_m6630) + lowZ;
  y = (highY - lowY) * Rng_float(&sda_m6630) + lowY;
  x = (highX - lowX) * Rng_float(&sda_m6630) + lowX;
  set3(&rolled->vel, x, y, z);
  { float least = low->drag; random = Rng_float(&sda_m6630); rolled->drag = random * (high->drag - least) + least; }
  { float least = low->growth; random = Rng_float(&sda_m6630); rolled->growth = random * (high->growth - least) + least; }
  if (low->x0 && high->x0) rolled->x0 = 1;
  else if (low->x0 || high->x0) rolled->x0 = Rng_range(&sda_m6630, 0, 1) != 0;
  else rolled->x0 = 0;
  return rolled->left;
}


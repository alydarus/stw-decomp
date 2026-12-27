/* 801a855c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SampledEffectData_MakePicks; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   One row of picks for a particle; 0x801a89a8 uses each one to choose a value between the min_ and max_ keyword of the same name
   (air_resist, density, rgb, alpha, x_size, y_size, rotation, velocity: the PARTICLE keywords that 0x8009d79c reads).
   x_size and y_size of the particle system: +0xac and +0xc0 of its PARTICLE block at +0x78. */
#include "match/ctx.h"
/* SampledEffectData_MakePicks: build n random-pair entries (arr[i] avoids repeating arr[i-1]).
   Evidence: the else-branch retry loop is written out at function level because its counter k
   has its own saved register (li r27, 0 at 0x801a8844) while the pick2/pick1 inline counters share r18.
   arr comes from the newE() allocation helper (DOL keeps it in r23, below out/same). */
typedef struct R
{
  int x0;
} R;
extern R sda_m6630;
extern int Rng_range(R *, int, int);
extern void *Memory_Alloc(int, void *, char *, int, int);
extern char D_8032eab8[];
/* texts of the shared header; they open the strings of this unit at 0x80301058 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[1] = {
    "samples.dat",
};
typedef struct E
{
  int start_air_resist;
  int end_air_resist;
  int start_density;
  int end_density;
  int start_rgb;
  int end_rgb;
  int start_alpha;
  int end_alpha;
  int start_x_size;
  int end_x_size;
  int start_y_size;
  int end_y_size;
  int start_rotation_speed;
  int end_rotation_speed;
  int rotation;
  int velocity;
} E;
typedef struct Q
{
  u16 a;
  u16 b;
  u16 c;
  u16 d;
} Q;
typedef struct X
{
  char p[0x124];
  Q x_size;
  char p12c[0xc];
  Q y_size;
} X;
inline static void pick2(int *d, int *pd, int i, int max)
{
  int k = 0;
  do
  {
    d[0] = Rng_range(&sda_m6630, 0, max);
    d[1] = Rng_range(&sda_m6630, 0, max);
  }
  while ((((i != 0) && (d[0] == pd[0])) && (d[1] == pd[1])) && ((++k) < 4));
}

inline static void pick1(int *d, int *pd, int i, int max)
{
  int k = 0;
  do
  {
    d[0] = Rng_range(&sda_m6630, 0, max);
  }
  while (((i != 0) && (d[0] == pd[0])) && ((++k) < 4));
}

static inline E *newE(u32 n)
{
  E *a = 0;
  if (n)
    a = Memory_Alloc(n * sizeof(E), D_8032eab8, "GC_HW2_Release_Prefix.h", 0x38, 4);
  return a;
}
static inline u8 eq4(Q *p, Q *q)
{
  u8 r;
  u8 t;
  r = 0;
  t = 0;
  if (((p->a == q->a) && (p->c == q->c)) && (p->b == q->b))
    t = 1;
  if (t && (p->d == q->d))
    r = 1;
  return r;
}
void SampledEffectData_MakePicks(E **out, const void *unused, X *x, u16 n)
{
  E *e;
  E *p;
  int i;
  int k;
  u8 same;
  E *arr = newE(n);
  same = eq4(&x->x_size, &x->y_size);
  for (i = 0; i < n; i++)
  {
    e = &arr[i];
    p = &arr[i - 1];
    pick2(&e->start_air_resist, &p->start_air_resist, i, n - 1);
    pick2(&e->start_density, &p->start_density, i, n - 1);
    pick2(&e->start_rgb, &p->start_rgb, i, n - 1);
    pick2(&e->start_alpha, &p->start_alpha, i, n - 1);
    pick2(&e->start_x_size, &p->start_x_size, i, n - 1);
    if (same)
    {
      e->start_y_size = e->start_x_size;
      e->end_y_size = e->end_x_size;
    }
    else
    {
      k = 0;
      do
      {
        e->start_y_size = Rng_range(&sda_m6630, 0, n - 1);
        e->end_y_size = Rng_range(&sda_m6630, 0, n - 1);
      }
      while (i != 0 && e->start_y_size == p->start_y_size && e->end_y_size == p->end_y_size && ++k < 4);
    }
    pick2(&e->start_rotation_speed, &p->start_rotation_speed, i, n - 1);
    pick1(&e->velocity, &p->velocity, i, n - 1);
    pick1(&e->rotation, &p->rotation, i, n - 1);
  }
  *out = arr;
}

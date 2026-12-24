/* 80201de8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func StabPowerPattern_PlaceBolt */
#include "match/ctx.h"
#include "include/shared/character.h"
/* CL133: twin 802027f4 shape (nx/nz/y2 block before the adds); FPR colours set by declaration order (all floats at function level). */
typedef struct 
{
  char p[0x30];
  u8 hi : 1;
  u8 lo : 7;
  char p31[0xb];
  s8 volume;
} T;
typedef struct Skeleton 
{
  char p[4];
  int x4;
  char p8[4];
  T *arr[0x40];
  char p10c[0x624 - 0x10c];
  u8 bone_map[0x24];
} Skeleton;
typedef struct 
{
  char p[4];
  Character *x4;
} O;
typedef struct 
{
  char p[0x28];
  float from_x;
  float from_y;
  float from_z;
  float from_w;
  float to_x;
  float to_y;
  float to_z;
  float to_w;
  float size;
  int frames;
  Bits8 flags;
} A;
extern M44 D_803d67d8;
extern int D_80351b98[];
extern void WeaponVolume_world_points_single(int *, M44 *, M44 *);
extern void WeaponVolume_world_points(int *, int, M44 *, M44 *);
inline static M44 *getm(Character *q, int v)
{
  u8 idx;
  s8 c;
  if (q->anim.skeleton == 0)
    return &D_803d67d8;
  c = v;
  idx = c;
  if (c < 0x23)
    idx = q->anim.skeleton->bone_map[c];
  if (idx >= q->anim.skeleton->x4)
    idx = q->anim.skeleton->bone_map[0];
  return &q->anim.bone_matrices[idx];
}

inline static void body(Character *e, M44 *m)
{
  int v;
  T *t = e->anim.skeleton->arr[e->anim.clip_id];
  if (t->lo == 1)
    v = t->volume;
  else
    v = 0x3c;
  if (v == 0x3c)
    WeaponVolume_world_points_single(&e->weapon_kind, m, getm(e, D_80351b98[e->weapon_kind]));
  else
    WeaponVolume_world_points(&e->weapon_kind, v, m, getm(e, D_80351b98[v]));
}

typedef struct 
{
  float x0;
  float x4;
  float x8;
  float xc;
  int x10;
  float x14;
  short x18;
  short x1a;
  int x1c;
} Hit;
extern int sda_m6630;
extern const float sda2_m43ac;
extern const float sda2_m4358;
extern void *sda_m7538;
extern char *sda_m69c0;
extern float Rng_float(int *);
extern int Rng_next(int *);
extern double cos(double);
extern double sin(double);
extern u8 Grid_RayNearestHit(void *g, V4 *p, V4 *d, float r, Hit *h, void *k, int *out);
extern int WorldSparks_Start(void *, V4 *, int, int, void *, V4 *);
void StabPowerPattern_PlaceBolt(O *o, A *a)
{
  float rnd;
  float s1;
  float px;
  float c1;
  float py;
  float pz;
  float s2;
  float a1;
  float a2;
  float h;
  float sp;
  float nx;
  float y2;
  float nz;
  float c2;
  float pw;
  float w; /* ORIGINAL READS UNSET VALUE: w is never set; stored to a->to_w / d.w (fix for PC port) */
  Hit hit;
  V4 d;
  V4 z;
  M44 m;
  u8 ok;
  a1 = ((1.5707964f * Rng_float(&sda_m6630)) + (-0.3926991f)) - 0.7853982f;
  a2 = (3.1415927f * (2.0f * Rng_float(&sda_m6630))) - 3.1415927f;
  body(o->x4, &m);
  px = m.m[0][0];
  py = m.m[0][1];
  pz = m.m[0][2];
  pw = m.m[0][3];
  rnd = Rng_float(&sda_m6630);
  sp = 4.0f + (rnd * sda2_m4358);
  a->frames = Rng_next(&sda_m6630) % 16;
  s1 = (float) cos(a1);
  c1 = (float) sin(a1);
  h = (sda2_m43ac * c1) + (sp * s1);
  s2 = (float) cos(a2);
  c2 = (float) sin(a2);
  {
    nx = (sda2_m43ac * s2) + (h * c2);
    a->from_x = px;
    a->from_y = py;
    a->from_z = pz;
    a->from_w = pw;
    nz = (sda2_m43ac * (-c2)) + (h * s2);
    y2 = (sda2_m43ac * s1) - (sp * c1);
    a->to_x = px + nx;
    a->to_y = py + y2;
    a->to_z = pz + nz;
    a->to_w = w;
    a->size = 1.5f + rnd;
    a->flags.b0 = 1;
    {
      float dz = a->to_z - a->from_z;
      float dy = a->to_y - a->from_y;
      float dx = a->to_x - a->from_x;
      d.x = dx;
      d.z = dz;
      d.y = dy;
      d.w = w;
    }
  }
  if (Grid_RayNearestHit(sda_m7538, (V4 *) (&a->from_x), &d, sda2_m43ac, &hit, (void *) 1, 0))
  {
    a->to_x = hit.x0;
    a->to_y = hit.x4;
    a->to_z = hit.x8;
    a->to_w = hit.xc;
    ok = 1;
  }
  else
  {
    ok = 0;
  }
  if (ok)
  {
    z.x = 0.0f;
    z.y = 0.0f;
    z.z = 0.0f;
    WorldSparks_Start(sda_m69c0 + 0x1f8, (V4 *) (&a->to_x), 0xd, 1, 0, &z);
  }
}

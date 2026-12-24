/* 80201de8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80201de8 */
#include "match/ctx.h"
/* CL133: twin 802027f4 shape (nx/nz/y2 block before the adds); FPR colours set by declaration order (all floats at function level). */
typedef struct 
{
  float m[4][4];
} M44;
typedef struct 
{
  char p[0x30];
  u8 hi : 1;
  u8 lo : 7;
  char p31[0xb];
  s8 x3c;
} T;
typedef struct 
{
  char p[4];
  int x4;
  char p8[4];
  T *arr[0x40];
  char p10c[0x624 - 0x10c];
  u8 x624[0x24];
} X;
typedef struct 
{
  char p[0x188];
  X *skeleton;
  M44 *bone_matrices;
  char p190[0x1ac - 0x190];
  int anim_id;
  char p1b0[0x5f4 - 0x1b0];
  int weapon_kind;
} E;
typedef struct 
{
  char p[4];
  E *x4;
} O;
typedef struct 
{
  u8 a0 : 1;
  u8 a1 : 1;
  u8 a2 : 1;
  u8 a3 : 1;
  u8 a4 : 1;
  u8 a5 : 1;
  u8 a6 : 1;
  u8 a7 : 1;
} F8;
typedef struct 
{
  char p[0x28];
  float x28;
  float x2c;
  float x30;
  float x34;
  float x38;
  float x3c;
  float x40;
  float x44;
  float x48;
  int x4c;
  F8 x50;
} A;
extern M44 D_803d67d8;
extern int D_80351b98[];
extern void WeaponVolume_world_points_single(int *, M44 *, M44 *);
extern void WeaponVolume_world_points(int *, int, M44 *, M44 *);
inline static M44 *getm(E *q, int v)
{
  u8 idx;
  s8 c;
  if (q->skeleton == 0)
    return &D_803d67d8;
  c = v;
  idx = c;
  if (c < 0x23)
    idx = q->skeleton->x624[c];
  if (idx >= q->skeleton->x4)
    idx = q->skeleton->x624[0];
  return &q->bone_matrices[idx];
}

inline static void body(E *e, M44 *m)
{
  int v;
  T *t = e->skeleton->arr[e->anim_id];
  if (t->lo == 1)
    v = t->x3c;
  else
    v = 0x3c;
  if (v == 0x3c)
    WeaponVolume_world_points_single(&e->weapon_kind, m, getm(e, D_80351b98[e->weapon_kind]));
  else
    WeaponVolume_world_points(&e->weapon_kind, v, m, getm(e, D_80351b98[v]));
}

typedef struct 
{
  float x;
  float y;
  float z;
  float w;
} V4;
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
extern int fn_802060c0(int *);
extern double cos(double);
extern double sin(double);
extern u8 Grid_RayNearestHit(void *g, V4 *p, V4 *d, float r, Hit *h, void *k, int *out);
extern int fn_8021d4f4(void *, V4 *, int, int, int, V4 *);
void fn_80201de8(O *o, A *a)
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
  float w; /* ORIGINAL READS UNSET VALUE: w is never set; stored to a->x44 / d.w (fix for PC port) */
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
  a->x4c = fn_802060c0(&sda_m6630) % 16;
  s1 = (float) cos(a1);
  c1 = (float) sin(a1);
  h = (sda2_m43ac * c1) + (sp * s1);
  s2 = (float) cos(a2);
  c2 = (float) sin(a2);
  {
    nx = (sda2_m43ac * s2) + (h * c2);
    a->x28 = px;
    a->x2c = py;
    a->x30 = pz;
    a->x34 = pw;
    nz = (sda2_m43ac * (-c2)) + (h * s2);
    y2 = (sda2_m43ac * s1) - (sp * c1);
    a->x38 = px + nx;
    a->x3c = py + y2;
    a->x40 = pz + nz;
    a->x44 = w;
    a->x48 = 1.5f + rnd;
    a->x50.a0 = 1;
    {
      float dz = a->x40 - a->x30;
      float dy = a->x3c - a->x2c;
      float dx = a->x38 - a->x28;
      d.x = dx;
      d.z = dz;
      d.y = dy;
      d.w = w;
    }
  }
  if (Grid_RayNearestHit(sda_m7538, (V4 *) (&a->x28), &d, sda2_m43ac, &hit, (void *) 1, 0))
  {
    a->x38 = hit.x0;
    a->x3c = hit.x4;
    a->x40 = hit.x8;
    a->x44 = hit.xc;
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
    fn_8021d4f4(sda_m69c0 + 0x1f8, (V4 *) (&a->x38), 0xd, 1, 0, &z);
  }
}

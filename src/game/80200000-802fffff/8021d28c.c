/* 8021d28c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8021d28c */
#include "match/ctx.h"
typedef f32 Mtx[3][4];
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  f32 w;
} V4;
typedef struct 
{
  Mtx m;
  f32 pad[4];
} M64;
typedef struct E
{
  u8 pad[0x30];
  u8 hi : 1;
  u8 lo : 7;
  u8 pad2[0xb];
  s8 b3c;
} E;
typedef struct 
{
  u8 pad0[4];
  int w4;
  int w8;
  E *a[(0x624 - 0xc) / 4];
  u8 map[0x23];
} Q;
typedef struct 
{
  char pad[0x50];
  f32 x50;
  char p2[0x188 - 0x54];
  Q *q;
  M64 *mats;
  char p3[0x1ac - 0x190];
  int anim_id;
  char p4[0x5f4 - 0x1b0];
  int s5f4;
} O;
typedef struct 
{
  V4 a;
  V4 b;
  char p[0x34 - 0x20];
  int x34;
  O *x38;
  int x3c;
} C;
extern Mtx D_803e0364;
extern int D_80351b98[];
extern double sin(double);
extern double cos(double);
void WeaponVolume_world_points_single(int *, f32 *, Mtx *);
void WeaponVolume_world_points(int *, int, f32 *, Mtx *);
inline static void set3(V4 *d, f32 x, f32 y, f32 z)
{
  d->x = x;
  d->y = y;
  d->z = z;
}

inline static Mtx *getm(O *o, int j)
{
  Mtx *m;
  Q *q = o->q;
  if (q == 0)
  {
    m = &D_803e0364;
  }
  else
  {
    s8 sj = j;
    u8 idx = sj;
    if (sj < 0x23)
      idx = q->map[sj];
    if (idx >= q->w4)
      idx = q->map[0];
    m = &o->mats[idx].m;
  }
  return m;
}

inline static void bone(O *o, f32 *mm)
{
  E *e = o->q->a[o->anim_id];
  int k = (e->lo == 1) ? (e->b3c) : (0x3c);
  if (k == 0x3c)
    WeaponVolume_world_points_single(&o->s5f4, mm, getm(o, D_80351b98[o->s5f4]));
  else
    WeaponVolume_world_points(&o->s5f4, k, mm, getm(o, D_80351b98[k]));
}

extern const f32 sda2_m3de0;
static inline void roty(V4 *v, f32 s, f32 co, f32 x0) { f32 z = v->z; v->x = v->x * s + z * co; v->z = x0 * -co + z * s; }
int fn_8021d28c(C *c, u8 f, f32 unused)
{
  f32 dd[4];
  switch (c->x3c)
  {
    case 0x13:
    {
      V4 *v = (V4 *)dd;
      f32 m[4][4];
      f32 x0;
      f32 an;
      f32 s;
      f32 co;
      bone(c->x38, &m[0][0]);
      c->a.x = m[0][0];
      c->a.y = m[0][1];
      c->a.z = m[0][2];
      c->a.w = m[0][3];
      x0 = sda2_m3de0;
      set3(v, x0, x0, 1.0f);
      an = c->x38->x50;
      s = cos(an);
      co = sin(an);
      roty(v, s, co, x0);
      c->b.x = v->x;
      c->b.y = v->y;
      c->b.z = v->z;
      c->b.w = v->w; /* ORIGINAL READS UNSET VALUE: dd[3] (v->w) never written, copied to c->b.w (DOL lfs 0x14(r1)) (fix for PC port) */
      break;
    }
    case 0xc:
    {
      f32 w;   /* ORIGINAL READS UNSET VALUE: never written, stored to c->b.w below (DOL stfs f2 0x1c(r30)) (fix for PC port) */
      c->b.x = 0.0f;
      c->b.y = 1.0f;
      c->b.z = 0.0f;
      c->b.w = w;
      break;
    }
  }
  if (!f || c->x34 < 0)
    return 1;
  return --c->x34 >= 0;
}

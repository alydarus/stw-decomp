/* 8021d28c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WorldSpark_Update */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"
typedef f32 Mtx[3][4];
typedef struct 
{
  Mtx m;
  f32 pad[4];
} M64;
typedef struct Skeleton 
{
  u8 pad0[4];
  int w4;
  int w8;
  AnimClip *anim_data[(0x624 - 0xc) / 4];
  u8 map[0x23];
} Skeleton;
typedef struct 
{
  V4 a;
  V4 b;
  char p[0x34 - 0x20];
  int ticks_left;
  Character *character;
  int kind;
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

inline static Mtx *getm(Character *o, int j)
{
  Mtx *m;
  Skeleton *q = o->anim.skeleton;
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
    m = &((M64 *)o->anim.bone_matrices)[idx].m;
  }
  return m;
}

inline static void bone(Character *o, f32 *mm)
{
  AnimClip *e = o->anim.skeleton->anim_data[o->anim.clip_id];
  int k = (e->meta.impact.type == 1) ? (e->meta.impact.weapon) : (0x3c);
  if (k == 0x3c)
    WeaponVolume_world_points_single(&o->weapon_kind, mm, getm(o, D_80351b98[o->weapon_kind]));
  else
    WeaponVolume_world_points(&o->weapon_kind, k, mm, getm(o, D_80351b98[k]));
}

extern const f32 sda2_m3de0;
static inline void roty(V4 *v, f32 s, f32 co, f32 x0) { f32 z = v->z; v->x = v->x * s + z * co; v->z = x0 * -co + z * s; }
int WorldSpark_Update(C *c, u8 f, f32 unused)
{
  f32 dd[4];
  switch (c->kind)
  {
    case 0x13:
    {
      V4 *v = (V4 *)dd;
      f32 m[4][4];
      f32 x0;
      f32 an;
      f32 s;
      f32 co;
      bone(c->character, &m[0][0]);
      c->a.x = m[0][0];
      c->a.y = m[0][1];
      c->a.z = m[0][2];
      c->a.w = m[0][3];
      x0 = sda2_m3de0;
      set3(v, x0, x0, 1.0f);
      an = c->character->yaw;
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
  if (!f || c->ticks_left < 0)
    return 1;
  return --c->ticks_left >= 0;
}

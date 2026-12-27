/* 802022dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ShieldBoltPattern_PlaceBolts */
/* ORIGINAL READS UNSET VALUE: f31 at 802024e0: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"
/* notes on members, from the copy that stood here:
 * Character +0x1ac animation id, indexes the clip table at +0x188 (CONTRIBUTING.md, animation id ruling; cf. 80237c50)
 */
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
  char p[0x28];
  f32 x28;
  f32 x2c;
  f32 x30;
  f32 x34;
  f32 x38;
  f32 x3c;
  f32 x40;
  f32 x44;
  char p48[4];
  int x4c;
  char p50;
  u8 x51;
  char p52[2];
} E;
typedef struct 
{
  char p[4];
  Character *x4;
  Character *x8;
} G;
extern Mtx D_803d67d8;
extern int D_80351c88[];
int D_8033768c[16] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15 };
void ShieldVolume_world_points_single(int *, f32 *, Mtx *);
void ShieldVolume_world_points(int *, int, f32 *, Mtx *);
static inline u8 bidx(Skeleton *t, int c) {
    u8 idx = (s8)c;
    if ((s8)c < 0x23) idx = t->map[(s8)c];
    if (idx >= t->w4) idx = t->map[0];
    return idx;
}

inline static Mtx *getm(Character *o, int j)
{
  if (o->anim.skeleton == 0) return &D_803d67d8;
  return &((M64 *)o->anim.bone_matrices)[bidx(o->anim.skeleton, j)].m;
}

inline static void bone(Character *o, f32 *mm)
{
  AnimClip *e;
  int k;
  e = o->anim.skeleton->anim_data[o->anim.clip_id];
  k = (e->meta.impact.type == 1) ? (e->meta.impact.shield) : (8);
  if (k == 8)
    ShieldVolume_world_points_single(&o->weapon_kind, mm, getm(o, D_80351c88[o->second_volume_index]));
  else
    ShieldVolume_world_points(&o->weapon_kind, k, mm, getm(o, D_80351c88[k]));
}

void PlaceBolts__17ShieldBoltPatternFPfP4BoltUc(G *g, f32 *out, E *arr, u8 n)
{
  f32 u[20];
  int i;
  f32 w;
  *out = 0.05f;
  bone(g->x4, u);
  for (i = 0; i < n; i++)
  {
    if (arr[i].x4c >= 0)
    {
      arr[i].x28 = u[0];
      arr[i].x2c = u[1];
      arr[i].x30 = u[2];
      arr[i].x34 = u[3];
      {
        Mtx *m = getm(g->x8, D_8033768c[arr[i].x51]);
        f32 x, y, z;
        z = (*m)[2][3];
        y = (*m)[1][3];
        x = (*m)[0][3];
        arr[i].x38 = x;
        arr[i].x3c = y;
        arr[i].x40 = z;
        arr[i].x44 = w;
      }
    }
  }
}

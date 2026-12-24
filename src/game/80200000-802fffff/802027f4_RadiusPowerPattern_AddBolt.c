/* 802027f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func RadiusPowerPattern_AddBolt */
#include "match/ctx.h"
typedef struct 
{
  float m[4][4];
} M44;
typedef struct 
{
  char p[0x30];
  u8 hi : 1;
  u8 volumes : 7;
  char p31[0xb];
  s8 volume;
} T;
typedef struct 
{
  char p[4];
  int bone_count;
  char p8[4];
  T *anim_data[0x40];
  char p10c[0x624 - 0x10c];
  u8 bone_map[0x24];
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
  char p5f8[0xe50 - 0x5f8];
  char highlight[4];
} E;
typedef struct 
{
  char p[4];
  E *owner;
  void *target[8];
  u8 next;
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
  float from_x, from_y, from_z, from_w;
  float to_x, to_y, to_z, to_w;
  float size;
  int frames;
  F8 flags;
} A;    /* one bolt; frames as in RadiusPowerPattern_Update 80202588 */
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
    idx = q->skeleton->bone_map[c];
  if (idx >= q->skeleton->bone_count)
    idx = q->skeleton->bone_map[0];
  return &q->bone_matrices[idx];
}

inline static void body(E *e, M44 *m)
{
  int v;
  T *t = e->skeleton->anim_data[e->anim_id];
  if (t->volumes == 1)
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
  float x;
  float y;
  float z;
  float w;
} V4;
typedef struct 
{
  float x;
  float y;
  float z;
  float w;
  int x10;
  float fraction;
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
extern double __frsqrte(double);
extern float D_804782E0[16];
inline static float My_sqrtf(float x)
{
  const double _half = .5;
  const double _three = 3.0;
  if (x > 0.0f)
  {
    double guess = __frsqrte((double) x);
    guess = (_half * guess) * (_three - ((guess * guess) * x));
    guess = (_half * guess) * (_three - ((guess * guess) * x));
    guess = (_half * guess) * (_three - ((guess * guess) * x));
    return (float) (x * guess);
  }
  else
    if (x < 0.0)
  {
    return D_804782E0[0];
  }
  else
  {
    float tmp = x;
    int bits = *((int *) (&tmp));
    int cls;
    switch (bits & 0x7f800000)
    {
      case 0x7f800000:
        if (bits & 0x7fffff)
        cls = 1;
      else
        cls = 2;
        break;

      case 0:
        if (bits & 0x7fffff)
        cls = 5;
      else
        cls = 3;
        break;

      default:
        cls = 4;
        break;

    }

    if (cls == 1)
      return D_804782E0[0];
    return x;
  }
}

inline static float mag2(const V4 *v)
{
  float xx = v->x * v->x;
  float yy = v->y * v->y;
  float zz = v->z * v->z;
  return (xx + yy) + zz;
}

extern void EffectsManager_StartPlasmaImpact(char *, V4 *, V4 *, int);
extern void Highlight_StartFlash(char *);
extern void LightList_StartPowerFlash(char *, M44 *, float);
extern char D_8038d9e0[];
inline static M44 *getm2(E *q)
{
  u8 idx;
  if (q->skeleton == 0)
    return &D_803d67d8;
  idx = q->skeleton->bone_map[6];
  if (idx >= q->skeleton->bone_count)
    idx = q->skeleton->bone_map[0];
  return &q->bone_matrices[idx];
}

void RadiusPowerPattern_AddBolt(O *o, float sp, void *q, A *arr)
{
  A *a = &arr[o->next];
  float py;
  float px;
  float pz;
  float h;
  float w; /* ORIGINAL READS UNSET VALUE: w is never set; stored to a->from_w / a->to_w / d.w / v.w (DOL stfs f29 0x34(r31), f29 never written in the fn) (fix for PC port) */
  float nx;
  float y2;
  float c1;
  float s1;
  float c2;
  float s2;
  float a2;
  float k;
  float nz;
  float rnd;
  Hit hit;
  V4 nv;
  V4 d;
  V4 v;
  V4 *pv = &v;
  u8 ok;
  a2 = (3.1415927f * (2.0f * Rng_float(&sda_m6630))) - 3.1415927f;
  {
    M44 *m = getm2(o->owner);
    pz = m->m[2][3];
    py = m->m[1][3];
    px = m->m[0][3];
  }
  rnd = Rng_float(&sda_m6630);
  a->frames = Rng_next(&sda_m6630) % 32;
  s1 = (float) cos(sda2_m43ac);
  c1 = (float) sin(sda2_m43ac);
  y2 = (sda2_m43ac * s1) - (sp * c1);
  h = (sda2_m43ac * c1) + (sp * s1);
  s2 = (float) cos(a2);
  c2 = (float) sin(a2);
  a->from_x = px;
  a->from_y = py;
  a->from_z = pz;
  a->from_w = w;
  {
    nx = (sda2_m43ac * s2) + (h * c2);
    nz = (sda2_m43ac * (-c2)) + (h * s2);
    a->to_x = px + nx;
    a->to_y = py + y2;
    a->to_z = pz + nz;
    a->to_w = w;
    a->size = 1.5f + rnd;
    a->flags.a0 = 1;
    if (q)
    {
      a->frames += 0x1e;
      o->target[o->next] = q;
    }
    else
    {
      {
        float dz = a->to_z - a->from_z;
        float dy = a->to_y - a->from_y;
        float dx = a->to_x - a->from_x;
        d.x = dx;
        d.z = dz;
        d.y = dy;
        d.w = w;
      }
      if (Grid_RayNearestHit(sda_m7538, (V4 *) (&a->from_x), &d, sda2_m43ac, &hit, (void *) 1, 0))
      {
        a->to_x = hit.x;
        a->to_y = hit.y;
        a->to_z = hit.z;
        a->to_w = hit.w;
        ok = 1;
      }
      else
      {
        ok = 0;
      }
      if (ok)
      {
        v.x = nx;
        v.y = y2;
        v.z = nz;
        v.w = w;
        k = 1.0f / My_sqrtf(mag2(pv));
        v.x *= k;
        v.y *= k;
        v.z *= k;
        nv.x = v.x;
        nv.y = v.y;
        nv.z = v.z;
        nv.w = v.w;
        EffectsManager_StartPlasmaImpact(sda_m69c0, (V4 *) (&a->to_x), &nv, 0x14);
        a->frames += 0x14;
        o->target[o->next] = 0;
      }
      else
      {
        o->target[o->next] = 0;
      }
    }
  }
  Highlight_StartFlash(o->owner->highlight);
  if ((Rng_next(&sda_m6630) % 8) == 0)
  {
    M44 mm;
    body(o->owner, &mm);
    LightList_StartPowerFlash(D_8038d9e0, &mm, rnd);
  }
  o->next++;
  if (o->next >= 8)
  {
    o->next = 0;
  }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(E, AT(E, skeleton, Shared_Character, anim.skeleton) && AT(E, bone_matrices, Shared_Character, anim.bone_matrices) && AT(E, anim_id, Shared_Character, anim.clip_id) &&
    AT(E, weapon_kind, Shared_Character, weapon_kind));

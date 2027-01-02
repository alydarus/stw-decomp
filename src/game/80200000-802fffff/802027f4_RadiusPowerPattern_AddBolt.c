/* 802027f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func RadiusPowerPattern_AddBolt; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/anim_clip.h"
typedef struct 
{
  float m[4][4];
} M44;
typedef struct 
{
  char p[4];
  int bone_count;
  char p8[4];
  AnimClip *anim_data[0x40];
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
inline static M44 *getm(E *character, int bone)
{
  u8 index;
  s8 slot;
  if (character->skeleton == 0)
    return &D_803d67d8;
  slot = bone;
  index = slot;
  if (slot < 0x23)
    index = character->skeleton->bone_map[slot];
  if (index >= character->skeleton->bone_count)
    index = character->skeleton->bone_map[0];
  return &character->bone_matrices[index];
}

/* a place on the weapon that hits in the running clip */
inline static void body(E *character, M44 *matrix)
{
  int bone;
  AnimClip *clip = character->skeleton->anim_data[character->anim_id];
  if (clip->meta.impact.type == 1)
    bone = clip->meta.impact.weapon;
  else
    bone = 0x3c;
  if (bone == 0x3c)
    WeaponVolume_world_points_single(&character->weapon_kind, matrix, getm(character, D_80351b98[character->weapon_kind]));
  else
    WeaponVolume_world_points(&character->weapon_kind, bone, matrix, getm(character, D_80351b98[bone]));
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
extern const float sda2_m4358 = 12.0f;
extern void *sda_m7538;
extern char *sda_m69c0;
extern float Rng_float(int *);
extern int Rng_next(int *);
extern double cos(double);
extern double sin(double);
extern u8 Grid_RayNearestHit(void *grid, V4 *from, V4 *way, float radius, Hit *hit, int list, int *out);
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
inline static M44 *getm2(E *character)
{
  u8 index;
  if (character->skeleton == 0)
    return &D_803d67d8;
  index = character->skeleton->bone_map[6];
  if (index >= character->skeleton->bone_count)
    index = character->skeleton->bone_map[0];
  return &character->bone_matrices[index];
}

/* Adds a lightning bolt to the eight of the pattern, from bone 6 of the owner in a random direction, level and `reach` long. With a target it lasts
   30 frames longer and the target is noted. Without one it ends at the first wall: there it makes an impact and lasts 20 frames longer.
   Once in eight times the weapon flashes as well. */
void RadiusPowerPattern_AddBolt(O *pattern, float reach, void *target, A *bolts)
{
  A *bolt = &bolts[pattern->next];
  float startY;
  float startX;
  float startZ;
  float flat;
  float unset; /* ORIGINAL READS UNSET VALUE: w is never set; stored to a->from_w / a->to_w / d.w / v.w (DOL stfs f29 0x34(r31), f29 never written in the fn) (fix for PC port) */
  float wayX;
  float wayY;
  float sinePitch;
  float cosinePitch;
  float sineTurn;
  float cosineTurn;
  float turn;
  float inverse;
  float wayZ;
  float strength;
  Hit hit;
  V4 normal;
  V4 ray;
  V4 wayStore;
  V4 *unitWay = &wayStore;
  u8 hitWall;
  turn = (3.1415927f * (2.0f * Rng_float(&sda_m6630))) - 3.1415927f;
  {
    M44 *matrix = getm2(pattern->owner);
    startZ = matrix->m[2][3];
    startY = matrix->m[1][3];
    startX = matrix->m[0][3];
  }
  strength = Rng_float(&sda_m6630);
  bolt->frames = Rng_next(&sda_m6630) % 32;
  cosinePitch = (float) cos(sda2_m43ac);
  sinePitch = (float) sin(sda2_m43ac);
  wayY = (sda2_m43ac * cosinePitch) - (reach * sinePitch);
  flat = (sda2_m43ac * sinePitch) + (reach * cosinePitch);
  cosineTurn = (float) cos(turn);
  sineTurn = (float) sin(turn);
  bolt->from_x = startX;
  bolt->from_y = startY;
  bolt->from_z = startZ;
  bolt->from_w = unset;
  {
    wayX = (sda2_m43ac * cosineTurn) + (flat * sineTurn);
    wayZ = (sda2_m43ac * (-sineTurn)) + (flat * cosineTurn);
    bolt->to_x = startX + wayX;
    bolt->to_y = startY + wayY;
    bolt->to_z = startZ + wayZ;
    bolt->to_w = unset;
    bolt->size = 1.5f + strength;
    bolt->flags.a0 = 1;
    if (target)
    {
      bolt->frames += 0x1e;
      pattern->target[pattern->next] = target;
    }
    else
    {
      {
        float dz = bolt->to_z - bolt->from_z;
        float dy = bolt->to_y - bolt->from_y;
        float dx = bolt->to_x - bolt->from_x;
        ray.x = dx;
        ray.z = dz;
        ray.y = dy;
        ray.w = unset;
      }
      if (Grid_RayNearestHit(sda_m7538, (V4 *) (&bolt->from_x), &ray, sda2_m43ac, &hit, 1, 0))
      {
        bolt->to_x = hit.x;
        bolt->to_y = hit.y;
        bolt->to_z = hit.z;
        bolt->to_w = hit.w;
        hitWall = 1;
      }
      else
      {
        hitWall = 0;
      }
      if (hitWall)
      {
        wayStore.x = wayX;
        wayStore.y = wayY;
        wayStore.z = wayZ;
        wayStore.w = unset;
        inverse = 1.0f / My_sqrtf(mag2(unitWay));
        wayStore.x *= inverse;
        wayStore.y *= inverse;
        wayStore.z *= inverse;
        normal.x = wayStore.x;
        normal.y = wayStore.y;
        normal.z = wayStore.z;
        normal.w = wayStore.w;
        EffectsManager_StartPlasmaImpact(sda_m69c0, (V4 *) (&bolt->to_x), &normal, 0x14);
        bolt->frames += 0x14;
        pattern->target[pattern->next] = 0;
      }
      else
      {
        pattern->target[pattern->next] = 0;
      }
    }
  }
  Highlight_StartFlash(pattern->owner->highlight);
  if ((Rng_next(&sda_m6630) % 8) == 0)
  {
    M44 weaponMatrix;
    body(pattern->owner, &weaponMatrix);
    LightList_StartPowerFlash(D_8038d9e0, &weaponMatrix, strength);
  }
  pattern->next++;
  if (pattern->next >= 8)
  {
    pattern->next = 0;
  }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(E, AT(E, skeleton, Shared_Character, anim.skeleton) && AT(E, bone_matrices, Shared_Character, anim.bone_matrices) && AT(E, anim_id, Shared_Character, anim.clip_id) &&
    AT(E, weapon_kind, Shared_Character, weapon_kind));

/* 801dcdb4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act24_JumpAttack_test_hits; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the skeleton as in
   skeleton_generated.h; owner and id of the activity as in gc_types.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"
typedef struct Mtx
{
  f32 m[16];
} Mtx;
typedef struct OwnV4
{
  f32 m[19];
} OwnV4;
typedef struct Skeleton
{
  char p0[4];
  int bone_count;
  char p8[4];
  AnimClip *anim_data[0x186];
  u8 bone_map[0x24];
} Skeleton;
typedef struct S
{
  ActivityData base; char p10[0x18 - 0x10];
  Character *target;
  char p1c[4];
  int hit_list;
  char p24[0x34 - 0x24];
  u8 hit_count;
  char p35[3];
  u8 landed;
  u8 blocked;
  Bits8 flags3a;
  char p3b[0x4c - 0x3b];
  int object_ids;
} S;
extern int D_80351b98[];
extern Mtx D_803cc428;
void WeaponVolume_world_points_single(int *, OwnV4 *, Mtx *);
void WeaponVolume_world_points(int *, int, OwnV4 *, Mtx *);
void CombatActivity_HitObjects(int *, Character *, OwnV4 *);
unsigned char HitList_Contains(int *, Character *);
u8 Character_HitTestWeapon(Character *, OwnV4 *, int *, Character *);
void HitList_Add(int *, Character *);
u8 Character_IsWeaponClash(Character *, Character *);
void Character_PlayWeaponClashSound(Character *, Character *);
void Activities_StartBlockImpactFrom(Bits8 *, Character *, int, int);
void Character_SpawnWeaponClashFlash(Character *, void *);
int Character_TakeMeleeHit(Character *, Character *, void *);
inline static Mtx *GetBone(Character *o, int b)
{
  Skeleton *k = o->anim.skeleton;
  int m = D_80351b98[b];
  u8 i;
  s8 j;
  if (k == 0)
    return &D_803cc428;
  j = m;
  i = j;
  if (j < 0x23)
    i = k->bone_map[j];
  if (i >= k->bone_count)
    i = k->bone_map[0];
  return &((Mtx *)o->anim.bone_matrices)[i];
}

void Act24_JumpAttack_test_hits(S *s)
{
  OwnV4 v;
  int w;
  Character *t;
  Character *o = s->base.owner;
  AnimClip *e = s->base.owner->anim.skeleton->anim_data[s->base.owner->anim.clip_id];
  int bone;
  if (!(e->meta.impact.type == 1))
  {
    bone = 0x3c;
  }
  else
  {
    bone = e->meta.impact.weapon;
  }
  if (bone == 0x3c)
  {
    WeaponVolume_world_points_single(&o->weapon_kind, &v, GetBone(s->base.owner, s->base.owner->weapon_kind));
  }
  else
  {
    WeaponVolume_world_points(&s->base.owner->weapon_kind, bone, &v, GetBone(s->base.owner, bone));
  }
  CombatActivity_HitObjects(&s->object_ids, s->base.owner, &v);
  t = 0;
  if (s->target && s->flags3a.b4)
  {
    t = s->target;
  }
  else
    if (s->base.owner->enemy_count != 0)
  {
    t = *s->base.owner->enemies.items;
  }
  if (!t)
  {
    return;
  }
  if (HitList_Contains(&s->hit_list, t))
  {
    return;
  }
  if ((t->flags234.b1 && (s->base.owner->anim.clip_id != 0x40)) && (0x4b != s->base.owner->anim.clip_id))
  {
    return;
  }
  if (t->flags234.b0)
  {
    if (((!(t->state30c.b1 && (!t->state30c.b3))) && (t->char_type != 0x3f)) && (t->char_type != 0x48))
    {
      return;
    }
  }
  if (s->hit_count >= 5)
  {
    return;
  }
  if (!Character_HitTestWeapon(t, &v, &w, s->base.owner))
  {
    return;
  }
  HitList_Add(&s->hit_list, t);
  if (Character_IsWeaponClash(t, s->base.owner) != 0)
  {
    s->landed++;
    Character_PlayWeaponClashSound(s->base.owner, t);
    {
      Bits8 *f = &t->activity.data.flags.byte.hi;
      f->b1 = 1;
      f->b4 = 1;
      f[1].b3 = 1;
    }
    Activities_StartBlockImpactFrom(&t->activity.data.flags.byte.hi, s->base.owner, 4, 0);
    if ((s->base.owner->char_type == 0) || (t->char_type == 0))
    {
      Character_SpawnWeaponClashFlash(t, (s->base.owner));
    }
  }
  else
  {
    int r = Character_TakeMeleeHit(t, s->base.owner, 0);
    if (0 == r)
    {
      s->landed++;
    }
    else
      if (r == 2)
    {
      s->blocked++;
    }
  }
}

/* 801dcdb4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_80331710_test_hits; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the skeleton as in
   skeleton_generated.h; owner and id of the activity as in gc_types.h. */
#include "match/ctx.h"
typedef struct BF
{
  u8 a : 1;
  u8 b : 1;
  u8 c : 1;
  u8 d : 1;
  u8 e : 1;
  u8 f : 1;
  u8 g : 1;
  u8 h : 1;
} BF;
typedef struct Mtx
{
  f32 m[16];
} Mtx;
typedef struct V4
{
  f32 m[19];
} V4;
typedef struct Ent
{
  char p[0x30];
  u8 x30h : 1;
  u8 x30l : 7;
  char p31[0xb];
  s8 x3c;
} Ent;
typedef struct Skel
{
  char p0[4];
  int bone_count;
  char p8[4];
  Ent *anim_data[0x186];
  u8 bone_map[0x24];
} Skel;
typedef struct T
{
  char p0[0xc4];
  int char_type;
  char pc8[0x234 - 0xc8];
  BF flags234;
  char p235[0x24c - 0x235];
  BF activity;
  BF activity_flags2;
  char p24e[0x30c - 0x24e];
  BF state30c;
} T;
typedef struct O
{
  char p0[0xc4];
  int char_type;
  char pc8[0x188 - 0xc8];
  Skel *skeleton;
  Mtx *bone_matrices;
  char p190[0x1ac - 0x190];
  int anim_id;
  char p1b0[0x588 - 0x1b0];
  T **far_targets;
  char p58c[0x598 - 0x58c];
  int far_count;
  char p59c[0x5f4 - 0x59c];
  int weapon_kind;
} O;
typedef struct S
{
  char p0[4];
  O *owner;
  char p8[0x18 - 8];
  T *target;
  char p1c[4];
  int x20;
  char p24[0x34 - 0x24];
  u8 x34;
  char p35[3];
  u8 x38;
  u8 x39;
  BF x3a;
  char p3b[0x4c - 0x3b];
  int x4c;
} S;
extern int D_80351b98[];
extern Mtx D_803cc428;
void WeaponVolume_world_points_single(int *, V4 *, Mtx *);
void WeaponVolume_world_points(int *, int, V4 *, Mtx *);
void CombatActivity_HitObjects(int *, O *, V4 *);
unsigned char fn_80023f6c(int *, T *);
u8 Character_HitTestWeapon(T *, V4 *, int *, O *);
void HitList_Add(int *, T *);
u8 Character_IsWeaponClash(T *, O *);
void Character_PlayWeaponClashSound(O *, T *);
void fn_800210a4(BF *, O *, int, int);
void fn_80051ea0(T *, int);
int Character_TakeMeleeHit(T *, O *, int);
inline static Mtx *GetBone(O *o, int b)
{
  Skel *k = o->skeleton;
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
  return &o->bone_matrices[i];
}

void Activity_80331710_test_hits(S *s)
{
  V4 v;
  int w;
  T *t;
  O *o = s->owner;
  Ent *e = s->owner->skeleton->anim_data[s->owner->anim_id];
  int bone;
  if (!(e->x30l == 1))
  {
    bone = 0x3c;
  }
  else
  {
    bone = e->x3c;
  }
  if (bone == 0x3c)
  {
    WeaponVolume_world_points_single(&o->weapon_kind, &v, GetBone(s->owner, s->owner->weapon_kind));
  }
  else
  {
    WeaponVolume_world_points(&s->owner->weapon_kind, bone, &v, GetBone(s->owner, bone));
  }
  CombatActivity_HitObjects(&s->x4c, s->owner, &v);
  t = 0;
  if (s->target && s->x3a.e)
  {
    t = s->target;
  }
  else
    if (s->owner->far_count != 0)
  {
    t = *s->owner->far_targets;
  }
  if (!t)
  {
    return;
  }
  if (fn_80023f6c(&s->x20, t))
  {
    return;
  }
  if ((t->flags234.b && (s->owner->anim_id != 0x40)) && (0x4b != s->owner->anim_id))
  {
    return;
  }
  if (t->flags234.a)
  {
    if (((!(t->state30c.b && (!t->state30c.d))) && (t->char_type != 0x3f)) && (t->char_type != 0x48))
    {
      return;
    }
  }
  if (s->x34 >= 5)
  {
    return;
  }
  if (!Character_HitTestWeapon(t, &v, &w, s->owner))
  {
    return;
  }
  HitList_Add(&s->x20, t);
  if (Character_IsWeaponClash(t, s->owner) != 0)
  {
    s->x38++;
    Character_PlayWeaponClashSound(s->owner, t);
    {
      BF *f = &t->activity;
      f->b = 1;
      f->e = 1;
      f[1].d = 1;
    }
    fn_800210a4(&t->activity, s->owner, 4, 0);
    if ((s->owner->char_type == 0) || (t->char_type == 0))
    {
      fn_80051ea0(t, (int)(s->owner));
    }
  }
  else
  {
    int r = Character_TakeMeleeHit(t, s->owner, 0);
    if (0 == r)
    {
      s->x38++;
    }
    else
      if (r == 2)
    {
      s->x39++;
    }
  }
}

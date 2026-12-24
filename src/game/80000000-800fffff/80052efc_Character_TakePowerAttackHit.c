/* 80052efc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_TakePowerAttackHit; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   progress, char_type, skeleton, bone_matrices, anim_id, flags233, flags5d0, weapon_kind: character_generated.h; hp, health_mode: health_generated.h.
   activity_id: 8005331c gives the evidence for Character +0x254. battle_table: skeleton_generated.h. weapon_scale, weapon_tier: 8005331c. */
#include "match/ctx.h"
typedef struct
{
  u8 b0 : 1;
  u8 b1 : 1;
  u8 b2 : 1;
  u8 b3 : 1;
  u8 b4 : 1;
  u8 b5 : 1;
  u8 b6 : 1;
  u8 b7 : 1;
} BA;
typedef struct
{
  float m[4][4];
} M44;
typedef struct
{
  float x;
  float y;
  float z;
} V3;
typedef struct
{
  char p0[0x60];
  float m[6][3];
  char pa8[8];
  int weapon_tier[6];
} Tb;
typedef struct
{
  int x0;
  int bone_count;
  char p8[0x61c - 8];
  int battle_table;
  char p620[4];
  u8 bone_map[0x23];
} P;
typedef struct
{
  char p0[0xbc];
  Tb *progress;
  char pc0[4];
  int char_type;
  char pc8[0x188 - 0xc8];
  P *skeleton;
  M44 *bone_matrices;
  char p190[0x1ac - 0x190];
  int anim_id;
  char p1b0[0x233 - 0x1b0];
  BA flags233;
  char p234[0x254 - 0x234];
  int activity_id;
  char p258[0x31a - 0x258];
  short hp;
  char p31c[0x34c - 0x31c];
  int health_mode;
  char p350[0x5d0 - 0x350];
  BA flags5d0;
  char p5d1[0x5f4 - 0x5d1];
  int weapon_kind;
} O;
extern char sda_m662c;
extern M44 D_80350938;
extern char D_8038d9e0[];
extern u16 battle_damage_table_damage(int, int);
extern void fn_8015e46c(O *, int, int);
extern float Random_float(void *);
extern void fn_800e0028(void *, V3 *, float);
extern void Character_TakeMeleeHit(O *, O *, int);
extern void Character_ApplyDamage(O *, int, O *, int);
extern void Character_RumbleLong(O *);
inline static int sc(O *b, int v)
{
  int s;
  u8 k;
  Tb *t;
  s = b->weapon_kind;
  t = b->progress;
  if (s >= 6)
    s = 0;
  k = t->weapon_tier[s];
  if (k >= 3)
    k = 0;
  return (int) (((float) v) * t->m[s][k]);
}

inline static M44 *bone(O *o)
{
  u8 i;
  if (o->skeleton == 0)
    return &D_80350938;
  i = o->skeleton->bone_map[6];
  if (i >= o->skeleton->bone_count)
    i = o->skeleton->bone_map[0];
  return &o->bone_matrices[i];
}
inline static void Pos(V3 *p, M44 *m)
{
  float z = m->m[2][3], y = m->m[1][3], x = m->m[0][3];
  p->x = x; p->y = y; p->z = z;
}
inline static int scale(O *a, O *b, int v)
{
  int d = v;
  if (b->char_type == 0)
    d = sc(b, d);
  else if (a->char_type)
    d = v << 2;
  return d;
}
inline static void Set3(V3 *p, float x, float y, float z)
{
  p->x = x; p->y = y; p->z = z;
}
void Character_TakePowerAttackHit(O *a, O *b)
{
  if (a->flags233.b1)
    return;
  if (b->activity_id == 0xce)
  {
    int hp;
    int v;
    hp = a->hp;
    v = battle_damage_table_damage(b->skeleton->battle_table, b->anim_id);
    if (b->char_type == 0)
      v = sc(b, v);
    else
      v <<= 2;
    if (v >= hp)
      fn_8015e46c(a, 0x10, -1);
    if (a->flags233.b5)
    {
      M44 *m;
      float r;
      r = Random_float(&sda_m662c);
      m = bone(a);
      {
        V3 p;
        float x, y, z;
        z = m->m[2][3]; y = m->m[1][3]; x = m->m[0][3];
        p.x = x; p.y = y; p.z = z;
        fn_800e0028(D_8038d9e0, &p, r);
      }
    }
    Character_TakeMeleeHit(a, b, 0);
  }
  else if (b->activity_id == 0x27)
  {
    int v;
    int hp;
    int d;
    v = battle_damage_table_damage(b->skeleton->battle_table, b->anim_id);
    hp = a->hp;
    d = (u16)v;
    if (b->char_type == 0)
      d = sc(b, d);
    else if (a->char_type)
      d = v << 2;
    if (d >= hp)
    {
      u8 r;
      u8 bit;
      if (hp)
        Character_ApplyDamage(a, hp - 1, b, 0);
      bit = a->flags5d0.b3;
      r = 0;
      if (bit || a->health_mode == 2 || a->health_mode == 3)
        r = 1;
      if (!r)
      {
        r = 0;
        if (bit || a->health_mode == 2 || a->health_mode == 4 || a->flags233.b0)
          r = 1;
        if (!r)
          Character_TakeMeleeHit(a, b, 0);
      }
    }
    else
    {
      Character_ApplyDamage(a, d, b, 0);
      if (b->char_type == 0)
        Character_RumbleLong(b);
    }
  }
}

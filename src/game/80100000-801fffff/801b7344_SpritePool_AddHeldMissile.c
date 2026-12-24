/* 801b7344 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpritePool_AddHeldMissile; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* SpritePool (O) as in 801bb320; bone_map, skeleton and bone_matrices as in character_generated.h and skeleton_generated.h. */
#include "match/ctx.h"
typedef struct 
{
  float m[4][4];
} M44;
typedef struct 
{
  char p[4];
  int bone_count;
  char p8[0x624 - 8];
  u8 bone_map[0x10];
} T;
typedef struct 
{
  char p[0x188];
  T *skeleton;
  M44 *bone_matrices;
  char p190[0x5cc - 0x190];
  int held_projectile;
} Q;
typedef struct 
{
  char p[8];
  M44 m;
} E;
typedef struct 
{
  unsigned count;
  int kind;
  unsigned used;
  E *sprites;
} O;
extern M44 D_803c76ac;
inline static M44 *getm(Q *q, int c)
{
  T *t = q->skeleton;
  u8 idx;
  if (t == 0)
    return &D_803c76ac;
  idx = t->bone_map[c];
  if (idx >= t->bone_count)
    idx = t->bone_map[0];
  return &q->bone_matrices[idx];
}

void SpritePool_AddHeldMissile(O *o, Q *q)
{
  if (o->used >= o->count)
    return;
  if (q->held_projectile & 0x55) {
    M44 *m = getm(q, 0xc);
    {
      M44 *d = &o->sprites[o->used].m;
      *d = *m;
    }
  } else {
    M44 *m = getm(q, 9);
    {
      M44 *d = &o->sprites[o->used].m;
      *d = *m;
    }
  }
  o->used++;
}

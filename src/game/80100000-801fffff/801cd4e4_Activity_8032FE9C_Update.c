/* 801cd4e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_8032FE9C_Update; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the entity uid as in
   character_generated.h; owner and id of the activity as in gc_types.h. */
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
typedef struct 
{
  u16 t;
  u16 type;
} Ent;
typedef struct 
{
  Ent ent[10];
  u8 hi : 1;
  u8 lo : 7;
  u8 p59[3];
  u32 n;
} K;
typedef struct 
{
  u8 pad[0x30];
  K k;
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
  char pad[0x14];
  V4 pos;
  char p24[0xc4 - 0x24];
  int char_type;
  char p2[0x188 - 0xc8];
  Q *q;
  M64 *mats;
  char p3[0x198 - 0x190];
  f32 anim_time;
  char p4[0x1ac - 0x19c];
  int anim_id;
} X;
typedef struct 
{
  u16 p[3];
  u16 uid;
} H;
typedef struct 
{
  int x0;
  X *owner;
  char p8[0x20 - 8];
  H *x20;
  u32 x24;
  char x28[4];
  void *x2c;
  char p30[0x38 - 0x30];
  int x38;
  char p3c[0x44 - 0x3c];
  u32 x44;
  u8 f80 : 1;
  u8 f40 : 1;
} O;
extern void *sda_m6a54;
extern char *sda_m69c0;
void FxHandle_update(char *, char *);
void Activity_8032FE9C_turn_to_goal(O *);
void SpriteEffectsManager_StartDust_801974e8(void *, V4 *);
void fn_8015a31c(X *, int);
void fn_80247258(char *, X *);
inline static u8 chk(O *o)
{
  H *h = o->x20;
  if (h == 0)
    return 0;
  if (o->x24 != h->uid)
  {
    o->x20 = 0;
    return 0;
  }
  return 1;
}

void Activity_8032FE9C_Update(O *o)
{
  f32 w;
  X *x;
  if (o->x2c)
  {
    FxHandle_update(o->x28, (char *) &o->owner->pos);
  }
  if ((!chk(o)) && o->f80)
  {
    o->x38 = 2;
  }
  switch (o->x38)
  {
    case 2:
      break;

    case 0:
      Activity_8032FE9C_turn_to_goal(o);
      break;

    case 1:
      Activity_8032FE9C_turn_to_goal(o);
      break;

  }

  x = o->owner;
  if (x->char_type == 9)
  {
    K *k;
    E *e;
    Q *q;
    q = x->q;
    e = q->a[x->anim_id];
    k = &e->k;
    if ((k->lo == 5) && (o->x44 < k->n))
    {
      u32 i = o->x44;
      if (x->anim_time >= (0.05f * k->ent[i].t))
      {
        switch (k->ent[i].type)
        {
          case 0:
          {
            M64 *mats = x->mats;
            M64 *m;
            V4 v;
            int j;
            f32 dx;
            f32 dy;
            f32 dz;
            if (q == 0)
            {
              j = 0;
            }
            else
            {
              j = q->map[15];
              if (j >= q->w4)
              {
                j = q->map[0];
              }
            }
            m = &mats[(s8) j];
            dz = m->m[2][3];
            dy = m->m[1][3];
            dx = m->m[0][3];
            v.x = dx;
            v.y = dy;
            v.z = dz;
            v.w = w;
            SpriteEffectsManager_StartDust_801974e8(sda_m6a54, &v);
            fn_8015a31c(o->owner, 0);
            break;
          }

          case 1:
          {
            M64 *mats = x->mats;
            M64 *m;
            V4 v;
            int j;
            f32 dx;
            f32 dy;
            f32 dz;
            if (q == 0)
            {
              j = 0;
            }
            else
            {
              j = q->map[3];
              if (j >= q->w4)
              {
                j = q->map[0];
              }
            }
            m = &mats[(s8) j];
            dz = m->m[2][3];
            dy = m->m[1][3];
            dx = m->m[0][3];
            v.x = dx;
            v.y = dy;
            v.z = dz;
            v.w = w;
            SpriteEffectsManager_StartDust_801974e8(sda_m6a54, &v);
            fn_8015a31c(o->owner, 0);
            break;
          }

          case 2:
            break;

          case 3:
            fn_80247258(&sda_m69c0[0x14], o->owner);
            fn_8015a31c(o->owner, 0);
            break;

        }

        o->x44++;
      }
    }
  }
}


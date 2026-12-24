/* 801cd4e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act1a_Charge_Update; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the entity uid as in
   character_generated.h; owner and id of the activity as in gc_types.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef f32 Mtx[3][4];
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
typedef struct Skeleton 
{
  u8 pad0[4];
  int w4;
  int w8;
  E *a[(0x624 - 0xc) / 4];
  u8 map[0x23];
} Skeleton;
typedef struct 
{
  u16 p[3];
  u16 uid;
} H;
typedef struct 
{
  ActivityData base; char p10[0x20 - 0x10];
  H *target;
  u32 target_uid;
  char sound[4];
  void *sound_def;
  char p30[0x38 - 0x30];
  int step;
  char p3c[0x44 - 0x3c];
  u32 event;
  u8 f80 : 1;
  u8 f40 : 1;
} O;
extern void *sda_m6a54;
extern char *sda_m69c0;
void FxHandle_update(char *, char *);
void Act1a_Charge_turn_to_goal(O *);
void SpriteEffectsManager_StartDustThud(void *, V4 *);
void SoundSystem_PlayFootstep(Character *, int);
void MinataurSnorts_Add(char *, Character *);
inline static u8 chk(O *o)
{
  H *h = o->target;
  if (h == 0)
    return 0;
  if (o->target_uid != h->uid)
  {
    o->target = 0;
    return 0;
  }
  return 1;
}

void Act1a_Charge_Update(O *o)
{
  f32 w;
  Character *x;
  if (o->sound_def)
  {
    FxHandle_update(o->sound, (char *) &o->base.owner->pos);
  }
  if ((!chk(o)) && o->f80)
  {
    o->step = 2;
  }
  switch (o->step)
  {
    case 2:
      break;

    case 0:
      Act1a_Charge_turn_to_goal(o);
      break;

    case 1:
      Act1a_Charge_turn_to_goal(o);
      break;

  }

  x = o->base.owner;
  if (x->char_type == 9)
  {
    K *k;
    E *e;
    Skeleton *q;
    q = x->anim.skeleton;
    e = q->a[x->anim.clip_id];
    k = &e->k;
    if ((k->lo == 5) && (o->event < k->n))
    {
      u32 i = o->event;
      if (x->anim.time >= (0.05f * k->ent[i].t))
      {
        switch (k->ent[i].type)
        {
          case 0:
          {
            M64 *mats = ((M64 *)x->anim.bone_matrices);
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
            SpriteEffectsManager_StartDustThud(sda_m6a54, &v);
            SoundSystem_PlayFootstep(o->base.owner, 0);
            break;
          }

          case 1:
          {
            M64 *mats = ((M64 *)x->anim.bone_matrices);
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
            SpriteEffectsManager_StartDustThud(sda_m6a54, &v);
            SoundSystem_PlayFootstep(o->base.owner, 0);
            break;
          }

          case 2:
            break;

          case 3:
            MinataurSnorts_Add(&sda_m69c0[0x14], o->base.owner);
            SoundSystem_PlayFootstep(o->base.owner, 0);
            break;

        }

        o->event++;
      }
    }
  }
}


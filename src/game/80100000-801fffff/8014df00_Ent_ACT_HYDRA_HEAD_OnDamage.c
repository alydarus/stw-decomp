/* 8014df00 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_HYDRA_HEAD_OnDamage */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct M
{
  char pad0[0x34];
  int hit_head;
  char pad1[0x30c - 0x38];
  void *head_entity[8];
} M;
typedef struct A
{
  char pad0[0x20];
  Character *host;
  char pad1[0x5c - 0x24];
  s8 slot;
} A;
extern M *HydraHeads_Get(void);
extern void Ent_ACT_HYDRA_HEAD_start_hit_reaction(void *, int, int, int);
extern void ActiveCharacters_RumbleShort(void *);
extern void ActiveCharacters_RumbleLong(void *);
extern void CameraState_Shake(void *, int);
extern void HydraHeads_StartStrain(M *, Character *, int);
extern char D_80358f58[];
extern char D_803a871c[];
inline static u8 isx(Character *o)
{
  u8 t = 0;
  if ((o->char_type == 0x44) || (o->char_type == 0x27))
    t = 1;
  return t;
}

inline static void act(A *a, int u, int v, int x)
{
  int i = a->slot;
  M *m = HydraHeads_Get();
  Ent_ACT_HYDRA_HEAD_start_hit_reaction(m->head_entity[i], u, v, x);
  m->hit_head = i;
  ActiveCharacters_RumbleShort(D_80358f58);
  CameraState_Shake(D_803a871c, 3);
  ActiveCharacters_RumbleLong(D_80358f58);
}

inline static Character *geto(A *a) { Character *o = a->host; return o; }
void OnDamage__18Ent_ACT_HYDRA_HEADFP15EntityInterfaceiiP15EntityInterface(A *a, int unused, int x, int k, Character *q)
{
  Character *o = geto(a);
  if (o->health.mode == 2)
    return;
  if (isx(o))
  {
    switch (k)
    {
      case 2: case 3: case 4:
        act(a, 0, 1, x);
        break;
      case 0: case 1: case 5: case 6:
      default:
        return;
      case 7:
        return;
    }
  }
  else
  {
    void *p = q->health.last_hitter;
    switch (k)
    {
      case 0:
        if (p)
          act(a, 0, 0, x);
        break;
      case 3:
        if (p)
          act(a, 1, 0, x);
      case 4:
        break;
      case 5:
      case 6:
        HydraHeads_StartStrain(HydraHeads_Get(), o, k);
        break;
      case 7:
        break;
    }
  }
}
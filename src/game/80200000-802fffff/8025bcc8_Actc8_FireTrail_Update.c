/* 8025bcc8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actc8_FireTrail_Update */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { char p[0x31]; u8 x31; u8 x32; } T;
typedef struct Skeleton { char p[0xc]; T *arr[1]; } Skeleton;
typedef struct { char p[0xc8]; void *xc8; char pcc[4]; void *xd0; char pd4[0xf0 - 0xd4]; u8 xf0; char pf1[3]; int xf4; int xf8; u8 xfc; } G;
typedef struct { char p[0x124]; char x124[8]; char *x12c; } H;
typedef struct { char p[0x218]; int v; } EL;
typedef struct { ActivityData base; Character *x10; char p14[4]; u8 x18; u8 x19; } O;
extern G *sda_m62a8;
extern H *sda_m69c0;
extern void *sda_m6a54;
extern double atan2(double, double);
extern int AresFires_Start(char *, int, float, void *);
extern u8 SpriteEffectsManager_IsValidHandle(void *, int);
extern void SpriteEffectsManager_BoostEffect(void *, int, int, float);
extern void Ent_ARES_FIREBALL_Launch(void *, Character *);
typedef struct { char p0[0x218]; int x218[0x20]; } Ent;
inline static void fade(G *g, int z)
{
  Ent *e = (Ent *) (((char *) sda_m69c0->x12c) + (g->xf4 * 0xbae0));
  int i;
  int k = g->xf8;
  for (i = z; i < 0x20; i++)
  {
    if (!SpriteEffectsManager_IsValidHandle(sda_m6a54, *((int *) (((char *) e->x218) + (i * 4)))))
      return;
    SpriteEffectsManager_BoostEffect(sda_m6a54, *((int *) (((char *) e->x218) + (i * 4))), k, 2.5f);
  }
}
void Actc8_FireTrail_Update(O *o) {
    float a;
    {
        Character *q, *p;
        p = o->base.owner;
        q = o->x10;
        a = (float)atan2(q->pos.x - p->pos.x, q->pos.z - p->pos.z);
    }
    {
        Character *e = o->base.owner;
        if (e->yaw != a) e->yaw_changed = 1;
        e->yaw = a;
    }
    if (!o->x18) {
        Character *e = o->base.owner;
        T *t = e->anim.skeleton->arr[e->anim.clip_id];
        if (!o->x19 && e->anim.frame >= t->x32) {
            G *g = sda_m62a8;
            if (g->xf4 == -1) {
                g->xf4 = AresFires_Start(sda_m69c0->x124, 2, -1.0f, g->xc8);
                g->xf8 = 0;
            }
            g->xfc = 1;
            g->xf8 = 0x28;
            if (g->xf4 != -1) {
                fade(g, 0);
            }
            sda_m62a8->xf0 = 0;
            o->x19 = 1;
        }
        if (o->base.owner->anim.frame >= t->x31) {
            Ent_ARES_FIREBALL_Launch(sda_m62a8->xd0, o->x10);
            o->x18 = 1;
        }
    }
}

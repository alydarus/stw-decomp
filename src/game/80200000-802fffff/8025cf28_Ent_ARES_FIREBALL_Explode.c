/* 8025cf28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ARES_FIREBALL_Explode */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z; } V3;
typedef struct { char p0[0xc8]; void *xc8; char pcc[0xf4 - 0xcc]; int xf4; int xf8; u8 xfc; } G;
typedef struct { char p0[0x124]; char x124[0x64]; char x188[4]; char p18c[0x12c - 0x18c + 0x100]; } H0;
typedef struct { char p0[0x124]; char x124[0x8]; char *x12c; char p130[0x58]; char x188[4]; } H;
typedef struct { char p0[0x20]; char x20[0x1c]; u8 x3c; } O;
extern H *sda_m69c0;
extern G *sda_m62a8;
extern void *sda_m7538;
extern void *sda_m6a54;
extern void WorldEffects_StartBarrelExplosion(void *, void *, float);
extern void Grid_Blast(void *, void *, float, int, V3 *, int, void *, int);
extern int AresFires_Start(void *, int, float, void *);
extern u8 SpriteEffectsManager_IsValidHandle(void *, int);
extern void SpriteEffectsManager_BoostEffect(void *, int, int, float);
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
static inline void set3(V3 *v, float x, float y, float z) {
    v->x = x;
    v->y = y;
    v->z = z;
}
void Ent_ARES_FIREBALL_Explode(O *o) {
    G *g;
    WorldEffects_StartBarrelExplosion(sda_m69c0->x188, o->x20, 10.0f);
    {
    V3 v;
    void *k = sda_m62a8->xc8;
    set3(&v, 0.0f, 4.0f, 2.0f);
    Grid_Blast(sda_m7538, o->x20, 10.0f, 0x64, &v, 1, k, 1);
    }
    o->x3c = 1;
    g = sda_m62a8;
    if (g->xf4 == -1) {
        g->xf4 = AresFires_Start(sda_m69c0->x124, 2, -1.0f, g->xc8);
        g->xf8 = 0;
    }
    g->xfc = 1;
    g->xf8 = 0x28;
    if (g->xf4 != -1) fade(g, 0);
    sda_m62a8->xfc = 0;
}

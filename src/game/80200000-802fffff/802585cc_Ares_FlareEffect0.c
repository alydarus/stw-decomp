/* 802585cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ares_FlareEffect0 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x218]; int x218[0x20]; char pad[0xbae0 - 0x298]; } E;
typedef struct { char p[0x12c]; char *x12c; } G;
typedef struct { char p[0xdc]; int xdc; int xe0; } O;
extern G *sda_m69c0;
extern void *sda_m6a54;
extern void Ares_EnableEffect0(O *);
extern u8 SpriteEffectsManager_IsValidHandle(void *, int);
extern void SpriteEffectsManager_BoostEffect(void *, int, int, float);
typedef struct { char p0[0x218]; int x218[0x20]; } Ent;
inline static void fade(O *g, int z)
{
  Ent *e = (Ent *) (((char *) sda_m69c0->x12c) + (g->xdc * 0xbae0));
  int i;
  int k = g->xe0;
  for (i = z; i < 0x20; i++)
  {
    if (!SpriteEffectsManager_IsValidHandle(sda_m6a54, *((int *) (((char *) e->x218) + (i * 4)))))
      return;
    SpriteEffectsManager_BoostEffect(sda_m6a54, *((int *) (((char *) e->x218) + (i * 4))), k, 2.5f);
  }
}
void Ares_FlareEffect0(O *o, int a) {
    Ares_EnableEffect0(o);
    o->xe0 = a;
    if (o->xdc != -1) {
        fade(o, 0);
    }
}

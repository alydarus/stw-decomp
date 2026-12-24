/* 8025bcc8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8025bcc8 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x31]; u8 x31; u8 x32; } T;
typedef struct { char p[0xc]; T *arr[1]; } X;
typedef struct { char p[0x14]; float x14, x18, x1c; char p20[0x50 - 0x20]; float yaw; char p54[0x188 - 0x54]; X *skeleton; char p18c[0x194 - 0x18c]; int anim_frame; char p198[0x1ac - 0x198]; int anim_id; char p1b0[0x1c4 - 0x1b0]; u8 x1c4; } E;
typedef struct { char p[0xc8]; int xc8; char pcc[4]; void *xd0; char pd4[0xf0 - 0xd4]; u8 xf0; char pf1[3]; int xf4; int xf8; u8 xfc; } G;
typedef struct { char p[0x124]; char x124[8]; char *x12c; } H;
typedef struct { char p[0x218]; int v; } EL;
typedef struct { char p[4]; E *x4; char p8[8]; E *x10; char p14[4]; u8 x18; u8 x19; } O;
extern G *sda_m62a8;
extern H *sda_m69c0;
extern void *sda_m6a54;
extern double atan2(double, double);
extern int fn_802638ac(char *, int, float, int);
extern u8 SpriteEffectsManager_IsValidHandle(void *, int);
extern void fn_80193f64(void *, int, int, float);
extern void fn_8025cd3c(void *, E *);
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
    fn_80193f64(sda_m6a54, *((int *) (((char *) e->x218) + (i * 4))), k, 2.5f);
  }
}
void fn_8025bcc8(O *o) {
    float a;
    {
        E *q, *p;
        p = o->x4;
        q = o->x10;
        a = (float)atan2(q->x14 - p->x14, q->x1c - p->x1c);
    }
    {
        E *e = o->x4;
        if (e->yaw != a) e->x1c4 = 1;
        e->yaw = a;
    }
    if (!o->x18) {
        E *e = o->x4;
        T *t = e->skeleton->arr[e->anim_id];
        if (!o->x19 && e->anim_frame >= t->x32) {
            G *g = sda_m62a8;
            if (g->xf4 == -1) {
                g->xf4 = fn_802638ac(sda_m69c0->x124, 2, -1.0f, g->xc8);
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
        if (o->x4->anim_frame >= t->x31) {
            fn_8025cd3c(sda_m62a8->xd0, o->x10);
            o->x18 = 1;
        }
    }
}

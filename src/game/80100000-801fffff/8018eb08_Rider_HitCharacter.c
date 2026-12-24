/* 8018eb08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Rider_HitCharacter; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8004dedc uses Character+0x188 and Skeleton+0x61c for the same 8005ad5c damage lookup. 8003b11c returns position at +0x14. */
#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
typedef struct { float x, y, z; } V3;
typedef struct { char p[0x14]; V3 pos; } E;
typedef struct { char p[0x61c]; void *damageTable; } C2;
typedef struct { char p[0x188]; C2 *skeleton; } C1;
typedef struct { char p[4]; C1 *attacker; } O;
extern float sda_m8000;
extern u8 Character_HitTestPoints(E *e, V3 *p, int k, int *out, int z, float);
extern void battle_damage_table_damage(void *t, int id);
extern void Character_TakeMeleeHit(E *e, C1 *c, int z);
double __frsqrte(double);
extern f32 D_804782E0[16];
inline static f32 My_sqrtf(f32 x)
{
  const double _half = .5;
  const double _three = 3.0;
  if (x > 0.0f)
  {
    double guess = __frsqrte((double) x);
    guess = (_half * guess) * (_three - ((guess * guess) * x));
    guess = (_half * guess) * (_three - ((guess * guess) * x));
    guess = (_half * guess) * (_three - ((guess * guess) * x));
    return (f32) (x * guess);
  }
  else
    if (x < 0.0)
  {
    return D_804782E0[0];
  }
  else
  {
    f32 tmp = x;
    int bits = *((int *) (&tmp));
    int cls;
    switch (bits & 0x7f800000)
    {
      case 0x7f800000:
        if (bits & 0x7fffff)
        cls = 1;
      else
        cls = 2;
        break;

      case 0:
        if (bits & 0x7fffff)
        cls = 5;
      else
        cls = 3;
        break;

      default:
        cls = 4;
        break;

    }

    if (cls == 1)
      return D_804782E0[0];
    return x;
  }
}
u8 Rider_HitCharacter(O *o, E *e, V3 *p, V3 *dir, float farg0) {
    int tmp;
    u8 r;
    float dx;
    float dy;
    float dz;
    float inv;
    float d;
    if (Character_HitTestPoints(e, p, 1, &tmp, 0, farg0)) {
        dy = e->pos.y - p->y;
        dx = e->pos.x - p->x;
        dz = e->pos.z - p->z;
        inv = 1.0f / My_sqrtf(dx * dx + dy * dy + dz * dz);
        dy *= inv; dx *= inv; { float iz = dz; iz *= inv; inv = iz; }
        d = dir->x * dx + dir->y * dy + dir->z * inv;
        d *= sda_m8000;
        battle_damage_table_damage(o->attacker->skeleton->damageTable, 0x31);
        if (d < 10.0f) {
            r = 0;
        } else {
            Character_TakeMeleeHit(e, o->attacker, 0);
            r = 1;
        }
    } else {
        r = 0;
    }
    return r;
}

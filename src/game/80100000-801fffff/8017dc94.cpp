/* 8017dc94 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8017dc94 */
//CPP
#include "match/ctx.h"

typedef struct 
{
  float x;
  float y;
  float z;
  float w;
} V;
typedef struct 
{
  char p[0x20];
  int x20;
  bool b0 : 1;
  u8 b1 : 7;
  char q[3];
  int x28;
  V v;
} O;
extern "C" void fn_8018383c(int, void *, int *);
extern "C" void fn_8017dc94(O *o, const V *v, int key, int value)
{
  int loc = 0;
  o->v.x = v->x;
  o->v.y = v->y;
  o->v.z = v->z;
  o->v.w = v->w;
  o->x28 = value;
  fn_8018383c(key, &o->x20, &loc);
  o->b0 = loc != 0;
}


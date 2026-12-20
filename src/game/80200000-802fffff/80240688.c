/* 80240688 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80240688 */
#include "match/ctx.h"
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef unsigned char u8;
typedef struct 
{
  float x;
  float y;
  float z;
  float w;
} V4;
extern V4 D_80448254;
extern V4 D_80448264;
extern void fn_80241870(void *a, V4 *o1, V4 *o2, V4 *p, int fl, V4 *b);
void fn_80240688(void *a, V4 *o1, V4 *o2, const V4 *p, int fl, V4 *b)
{
  u8 m;
  float l;
  const V4 *new_var3;
  float y;
  V4 *new_var2;
  float new_var;
  float h;
  m = 0;
  new_var3 = p;
  if (new_var3->x < D_80448254.x)
  {
    m |= 4;
  }
  else
    if (p->x > D_80448264.x)
  {
    m |= 8;
  }
  if (new_var3->z < (&D_80448254)->z)
  {
    m |= 1;
  }
  else
    if (p->z > D_80448264.z)
  {
    m |= 2;
  }
  if (!m)
  {
    m = 0x10;
  }
  if ((m & 0x13) != 0)
  {
    y = new_var3->y;
    o1->y = y;
    o2->y = y;
    if (fl & 1)
    {
      h = b[0].z;
      l = h;
      h = b[1].z;
      o1->z = l;
      o2->z = h;
    }
    else
    {
      h = b[1].z;
      l = h;
      h = b[0].z;
      o1->z = l;
      o2->z = h;
    }
    (new_var2 = o1)->x = new_var3->x;
    if (new_var2->x < D_80448254.x)
    {
      new_var2->x = D_80448254.x;
    }
    if (new_var2->x > D_80448264.x)
    {
      new_var2->x = D_80448264.x;
    }
    o2->x = new_var2->x;
  }
  else
  {
    fn_80241870(a, new_var2, o2, (V4 *) p, fl, b);
  }
}


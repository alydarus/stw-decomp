/* 80163434 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80163434 */
#include "match/ctx.h"
typedef struct 
{
  float x;
  float y;
  float z;
  float w;
} V4;
typedef struct 
{
  char p[4];
  float x;
  float y;
  float z;
  char p10[4];
  float x14;
} O;
extern void *sda_m7538;
extern u8 fn_8005fb0c(void *, V4 *, V4 *, V4 *, int, int, float);
int fn_80163434(const O *o, const V4 *p, const V4 *t, V4 *out)
{
  V4 a;
  V4 d;
  struct
  {
    V4 v;
    char pad[0x10];
  } r2;
  float az;
  float ay;
  float ax;
  float pw;
  float pz;
  float py;
  float px;
  float dx;
  float dy;
  float dz;
  px = p->x;
  py = p->y;
  pz = p->z;
  pw = p->w;
  ax = px + o->x;
  ay = py + o->y;
  az = pz + o->z;
  dz = t->z - az;
  dy = t->y - ay;
  dx = t->x - ax;
  a.x = px;
  a.y = py;
  a.z = pz;
  a.w = pw;
  a.x = ax;
  a.y = ay;
  a.z = az;
  d.x = dx;
  d.y = dy;
  d.z = dz;
  if (fn_8005fb0c(sda_m7538, &a, &d, &r2.v, 1, 0, o->x14))
  {
    out->x = r2.v.x;
    out->y = r2.v.y;
    out->z = r2.v.z;
    out->w = r2.v.w;
    return 1;
  }
  out->x = t->x;
  out->y = t->y;
  out->z = t->z;
  out->w = t->w;
  return 0;
}

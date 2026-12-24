/* 80163434 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CameraProbe_RayPoint; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8016334c/80163434 add the vector at +4 to the start position. GC 8005fb58 takes the radius at +0x14 in f1. */
#include "match/ctx.h"
#include "match/camera_state.h"
extern void *sda_m7538;
extern u8 Grid_RayNearestHitFiltered(void *, V4 *, V4 *, V4 *, int, void *, float);
int CameraProbe_RayPoint(const FollowProbe *o, const V4 *p, V4 t, V4 *out)
{
  V4 a;
  V4 d;
  struct
  {
    V4 v;
    char pad[0x10];
  } hit;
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
  ax = px + o->offset.x;
  ay = py + o->offset.y;
  az = pz + o->offset.z;
  dz = t.z - az;
  dy = t.y - ay;
  dx = t.x - ax;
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
  if (Grid_RayNearestHitFiltered(sda_m7538, &a, &d, &hit.v, 1, 0, o->ray_radius))
  {
    out->x = hit.v.x;
    out->y = hit.v.y;
    out->z = hit.v.z;
    out->w = hit.v.w;
    return 1;
  }
  out->x = t.x;
  out->y = t.y;
  out->z = t.z;
  out->w = t.w;
  return 0;
}

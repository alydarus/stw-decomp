/* fn_80087250__FPC7HullSetPC4Vec3PC4Vec3if @ 80087250  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80087250__FPC7HullSetPC4Vec3PC4Vec3if; polished by gama20000 (AI-generated: Gemini Carbon, GPT-6.3 Astra) */
/* 8005e4bc tests the same unsigned count at +0x3c before 8005eb14 calls 80085eb8. 80070500 walks +0x30 and +0x38. */
//CPP
#include "match/ctx.h"

// Names describe what the code does; the original ones are not known.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

struct Vec3 { f32 x, y, z; };
struct Vec4 { f32 x, y, z, w; };

struct Plane { f32 x, y, z, w; };

// The first two records of a hull are not planes: they hold its bounds and flags.
struct HullBounds {
  f32 minY, maxY;
  u32 x8;
  int flags;
  f32 minX, maxX;
  f32 minZ, maxZ;
};

// Hull i owns the planes from its own first one up to the first one of hull i + 1.
struct Hull {
  u16 firstPlane;
  u16 FirstPlane() const { return firstPlane; }
};

// Where each list of hulls starts; list [0] .. [3] run up to [4], the extra one is [2] .. [5].
struct HullLists {
  u16 first[6];
};

struct HullSet {
  char x0[8];
  Vec3 max;
  char x14[4];
  Vec3 min;
  char x24[4];
  HullLists *lists;
  char x2c[4];
  Hull *hulls;
  char x34[4];
  Plane *planes;
  u32 count;
};

// Accessors: the DOL loads the end of a hull's planes again on every pass of the loop (lhzx at its bottom) and does not
// keep it in ctr, as it does with a plain hulls[i + 1].firstPlane.
inline const Hull &HullAt(const Hull *hulls, u32 i) { return hulls[i]; }

inline u8 SegmentMayHit(const HullSet *set, const Vec3 *p, const Vec3 *d, f32 r) {
  if (0.0f == r) {
    if (p->y > set->max.y && p->y + d->y > set->max.y) return 0;
    if (p->z > set->max.z && p->z + d->z > set->max.z) return 0;
    if (p->x > set->max.x && p->x + d->x > set->max.x) return 0;
    if (p->z < set->min.z && p->z + d->z < set->min.z) return 0;
    if (p->x < set->min.x && p->x + d->x < set->min.x) return 0;
    if (p->y < set->min.y && p->y + d->y < set->min.y) return 0;
  } else {
    if (p->y > set->max.y + r && p->y + d->y > set->max.y + r) return 0;
    if (p->z > set->max.z + r && p->z + d->z > set->max.z + r) return 0;
    if (p->x > set->max.x + r && p->x + d->x > set->max.x + r) return 0;
    if (p->z < set->min.z - r && p->z + d->z < set->min.z - r) return 0;
    if (p->x < set->min.x - r && p->x + d->x < set->min.x - r) return 0;
    if (p->y < set->min.y - r && p->y + d->y < set->min.y - r) return 0;
  }
  return 1;
}

inline u8 OutsideHullHeight(f32 y, const Vec3 *d, const HullBounds *b, f32 r) {
  f32 lo = b->minY - r;
  if (y < lo) {
    if (y + d->y < lo) return 1;
  } else {
    f32 hi = b->maxY + r;
    if (y > hi && y + d->y > hi) return 1;
  }
  return 0;
}

// 800b71bc: li r3, 0; blr
int fn_800b71bc(const void *hull);

int fn_80087250(const HullSet *set, const Vec3 *p, const Vec3 *d, int list, f32 r)
{
  const Hull *hulls;
  const HullBounds *bounds;
  const Plane *planes;
  u32 k, i, end;
  f32 y;
  if (!set->count) return 0;
  if (!SegmentMayHit(set, p, d, r)) return 0;
  planes = set->planes;
  if (list == 4) {
    i = set->lists->first[2];
    end = set->lists->first[5];
  } else {
    i = set->lists->first[list];
    end = set->lists->first[4];
  }
  hulls = set->hulls;
  y = p->y;
  for (; i < end; i++) {
    k = HullAt(hulls, i).firstPlane;
    bounds = (const HullBounds *)&planes[k];
    fn_800b71bc(bounds);
    if (!OutsideHullHeight(y, d, bounds, r)) {
      int flags = bounds->flags;
      if ((flags & 1) && !(flags & 0x2000)) {
        f32 tmin = -1.1920929e-07f;
        f32 tmax = 3.4028235e38f;
        const Plane *n;
        u32 j = k;
        // the side planes start after the two bounds records
        for (j += 2; j < HullAt(set->hulls, i + 1).FirstPlane(); j++) {
          f32 den, num, s;
          n = &planes[j];
          den = n->x * d->x + n->y * d->y + n->z * d->z;
          num = (n->x * p->x + n->y * y + n->z * p->z) - (r + n->w);
          if (0.0f == den) {
            if (num >= 0.0f) { tmin = 1000.0f; break; }
            continue;
          }
          s = -num / den;
          if (den >= 0.0f) {
            if (s < 0.0f) { tmin = 1000.0f; break; }
            if (s < tmax) tmax = s; else continue;
          } else {
            if (s > tmin) tmin = s; else continue;
          }
          if (tmin > 1.0f) break;
          if (tmin > tmax) { tmin = 1000.0f; break; }
        }
        if (tmin < 1.0f && tmin >= 0.0f) return 1;
      }
    }
  }
  return 0;
}

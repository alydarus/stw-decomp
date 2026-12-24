/* 800b80f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HullSet_FindContainingWall */
//CPP
#include "match/ctx.h"

// Names describe what the code does; the original ones are not known. Evidence: planeCount (800701d4 allocates the planes); platform (80070598), surfaceType and area (80042258 copies all three to the character).
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

struct Vec3 { f32 x, y, z; };
struct Vec4 { f32 x, y, z, w; };

struct Plane { f32 x, y, z, w; };

// The first two records of a hull are not planes: they hold its bounds and flags.
struct HullBounds {
  f32 minY, maxY;
  u32 surfaceAndPlatform;  // surface type << 16 | platform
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
  u32 planeCount;
};

struct HullHit {
  Vec4 pos;
  const Plane *plane;
  f32 t;
  u16 platform;     // number of the moving platform the hull belongs to
  s16 area;         // walk area
  u32 surfaceType;
};

// Accessors: the DOL loads the end of a hull's planes again on every pass of the loop (lhzx at its bottom) and does not
// keep it in ctr, as it does with a plain hulls[i + 1].firstPlane.
inline const Hull &HullAt(const Hull *hulls, u32 i) { return hulls[i]; }

inline u8 InBounds(const HullSet *set, const Vec3 *p, f32 r) {
  if (0.0f == r) {
    if (p->y > set->max.y) return 0;
    if (p->z > set->max.z) return 0;
    if (p->x > set->max.x) return 0;
    if (p->z < set->min.z) return 0;
    if (p->x < set->min.x) return 0;
    if (p->y < set->min.y) return 0;
  } else {
    if (p->y > set->max.y + r) return 0;
    if (p->z > set->max.z + r) return 0;
    if (p->x > set->max.x + r) return 0;
    if (p->z < set->min.z - r) return 0;
    if (p->x < set->min.x - r) return 0;
    if (p->y < set->min.y - r) return 0;
  }
  return 1;
}

inline u8 OutsideHullBounds(const HullBounds *b, const Vec3 *p, f32 r) {
  if (p->y < b->minY - r) return 1;
  if (p->y > b->maxY + r) return 1;
  if (p->x < b->minX - r) return 1;
  if (p->x > b->maxX + r) return 1;
  if (p->z < b->minZ - r) return 1;
  if (p->z > r + b->maxZ) return 1;
  return 0;
}

extern "C" f32 fabsf_ptr(const f32 *v);  // absolute value of *v

extern "C" u8 HullSet_FindContainingWall(const HullSet *set, const Vec3 *p, HullHit *hit, int list, f32 r)
{
  const Plane *planes;
  const HullBounds *bounds;
  const Hull *hulls;
  const Plane *side;
  u32 nearest;
  u32 second;
  u32 i;
  u32 j;
  u32 k;
  u8 inside;
  u32 end;
  if (!set->planeCount) return 0;
  if (!InBounds(set, p, r)) return 0;
  planes = set->planes;
  nearest = -1;
  second = -1;
  if (list == 4) {
    i = set->lists->first[2];
    end = set->lists->first[5];
  } else {
    i = set->lists->first[list];
    end = set->lists->first[4];
  }
  hulls = set->hulls;
  for (; i < end; i++) {
    k = HullAt(hulls, i).firstPlane;
    bounds = (const HullBounds *)&planes[k];
    if (!OutsideHullBounds(bounds, p, r)) {
      if (bounds->flags & 1) {
        inside = 1;
        f32 nearestDist = -10000.0f;
        f32 secondDist = nearestDist;
        j = k;
        // the side planes start after the two bounds records
        for (j += 2; j < HullAt(hulls, i + 1).FirstPlane(); j++) {
          side = &planes[j];
          f32 dist = (side->x * p->x + side->y * p->y + side->z * p->z) - (r + side->w);
          if (dist < 0.0f) {
            if (dist > nearestDist) {
              secondDist = nearestDist;
              second = nearest;
              nearestDist = dist;
              nearest = j;
            } else if (dist > secondDist) {
              secondDist = dist;
              second = j;
            }
          } else {
            inside = 0;
            break;
          }
        }
        if (inside) {
          const Plane *a = &planes[nearest];
          u32 best;
          if (fabsf_ptr(&a->y) < 0.707f) {
            best = nearest;
          } else {
            const Plane *b = &planes[second];
            if (b->x * b->x + b->z * b->z > a->x * a->x + a->z * a->z) best = second;
            else best = nearest;
          }
          hit->plane = &set->planes[best];
          u32 ids = bounds->surfaceAndPlatform;
          hit->platform = ids;
          hit->surfaceType = ids >> 16;
          hit->area = bounds->flags >> 16;
          return 1;
        }
      }
    }
  }
  return 0;
}

/* 80087bc4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HullSet_SweepOuterSurface */
/* ORIGINAL READS UNSET VALUE: f28 at 80088234: nothing in the function sets it before the read (a fourth component left out). */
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
  // The DOL cuts the word to 16 bits before the sign extension (80088058: clrlwi, extsh).
  s16 Id() const { return (u16)surfaceAndPlatform; }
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
  // Used for the hulls the entry point is tested against: the DOL loads set->hulls again there (80088024).
  const Hull &HullAt(u32 i) const { return hulls[i]; }
};

struct HullHit {
  Vec4 pos;
  const Plane *plane;
  f32 t;
  u16 platform;     // number of the moving platform the hull belongs to
  s16 area;         // walk area
  u32 surfaceType;
};

// FirstPlane(): the DOL loads the end of a hull's planes again on every pass of the loop (lhzx at its bottom) and does not
// keep it in ctr, as it does with a plain firstPlane read.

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
extern "C" int HullSet_OnHullVisited_stub(const void *hull);

// Does the point lie outside the (grown) bounds of this hull?
inline u8 OutsideHull(const HullBounds *b, f32 r, const Vec3 &point) {
  if (point.y < b->minY - r) return 1;
  if (point.y > b->maxY + r) return 1;
  if (point.x < b->minX - r) return 1;
  if (point.x > b->maxX + r) return 1;
  if (point.z < b->minZ - r) return 1;
  if (point.z > r + b->maxZ) return 1;
  return 0;
}

extern "C" int HullSet_SweepOuterSurface(const HullSet *set, const Vec3 *p, const Vec3 *d, HullHit *hit, f32 r)
{
  Vec4 pos;  // UNSET READ: w is never written, the DOL copies it to hit->pos.w all the same
  const Plane *planes;
  const HullBounds *hull;
  const HullBounds *other;
  u32 otherFirst;
  const HullBounds *bestHull;
  const Hull *hulls;
  u32 bestPlane;
  u32 first;
  u32 i;
  u32 end;
  u32 entryPlane;
  u8 inside;
  u32 otherIndex;
  u32 hullFirst;
  f32 y;
  f32 best;
  if (!set->planeCount) return 0;
  if (!SegmentMayHit(set, p, d, r)) return 0;
  bestHull = 0;
  i = set->lists->first[0];
  first = i;
  best = 0.0f;
  planes = set->planes;
  end = set->lists->first[4];
  hulls = set->hulls;
  y = p->y;
  for (; i < end; i++) {
    hullFirst = hulls[i].FirstPlane();
    hull = (const HullBounds *)&planes[hullFirst];
    HullSet_OnHullVisited_stub(hull);
    if (!OutsideHullHeight(y, d, hull, r)) {
      int flags = hull->flags;
      if (!(flags & 0x8000) && (flags & 1)) {
        f32 tmin = -1.1920929e-07f;
        f32 tmax = 3.4028235e38f;
        const Plane *rec;
        u32 j = hullFirst;
        // the side planes start after the two bounds records
        for (j += 2; j < set->HullAt(i + 1).FirstPlane(); j++) {
          f32 den, num, s;
          rec = &planes[j];
          den = rec->x * d->x + rec->y * d->y + rec->z * d->z;
          num = (rec->x * p->x + rec->y * y + rec->z * p->z) - (r + rec->w);
          if (0.0f == den) {
            if (num >= 0.0f) { tmin = 1000.0f; break; }
            continue;
          }
          s = -num / den;
          if (den >= 0.0f) {
            if (s < 0.0f) { tmin = 1000.0f; break; }
            if (s < tmax) tmax = s; else continue;
          } else {
            if (s > tmin) { tmin = s; entryPlane = j; } else continue;
          }
          if (tmin > tmax) { tmin = 1000.0f; break; }
        }
        if (tmin >= best && tmin < 1.0f) {
          Vec3 point;
          f32 dx = d->x * tmin;
          f32 dz = d->z * tmin;
          f32 dy = d->y * tmin;
          point.x = p->x + dx;
          point.y = y + dy;
          point.z = p->z + dz;
          // The entry point counts only if it does not lie inside another hull.
          inside = 0;
          for (otherIndex = first; otherIndex < end; otherIndex++) {
            otherFirst = set->HullAt(otherIndex).firstPlane;
            other = (const HullBounds *)&planes[otherFirst];
            HullSet_OnHullVisited_stub(other);
            if (other->Id() == hull->Id()) continue;
            if (OutsideHull(other, r, point)) continue;
            if (other->flags & 0x8000) continue;
            if (!(other->flags & 1)) continue;
            inside = 1;
            u32 n = otherFirst;
            for (n += 2; n < set->HullAt(otherIndex + 1).firstPlane; n++) {
              const Plane *side = &planes[n];
              if ((side->x * point.x + side->y * point.y + side->z * point.z) - (r + side->w) >= -1e-05f) {
                inside = 0;
                break;
              }
            }
            if (inside) break;
          }
          if (!inside) {
            best = tmin;
            bestPlane = entryPlane;
            bestHull = hull;
          }
        }
      }
    }
  }
  if (bestHull) {
    const Plane *plane;
    hit->t = best;
    plane = &set->planes[bestPlane];
    f32 dz = d->z * best;
    pos.z = p->z + dz;
    f32 dy = d->y * best;
    pos.y = p->y + dy;
    f32 dx = d->x * best;
    pos.x = p->x + dx;
    hit->pos = pos;
    hit->plane = plane;
    u32 ids = bestHull->surfaceAndPlatform;
    hit->platform = ids;
    hit->surfaceType = ids >> 16;
    hit->area = bestHull->flags >> 16;
    return 1;
  }
  return 0;
}

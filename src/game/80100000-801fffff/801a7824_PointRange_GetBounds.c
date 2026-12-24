/* 801a7824 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PointRange_GetBounds */
#include "match/ctx.h"
/* What the DOL shows for the forms below:
   First(): r->first is loaded at 0x801a7880 for the end and again at 0x801a7890 for the start, with no store between, so one read is through const.
   const V4 *c: p.x is loaded at 0x801a78b0 for the test and again at 0x801a78bc and 0x801a78c0, while y and z are loaded once. */
#include "match/ctx.h"
typedef unsigned short u16;
typedef struct V4 { float x, y, z, w; } V4;
typedef struct R { int first; int count; void *mesh; } R;
extern V4 PointCloud_GetPoint(void *, u16);
static inline void set4(V4 *t, float x, float y, float z, float w) { t->x = x; t->y = y; t->z = z; t->w = w; }
static inline int First(const R *r) { return r->first; }
void PointRange_GetBounds(R *r, V4 *b) {
    float w; /* ORIGINAL READS UNSET VALUE w (fix for PC port) */
    float minx = 3.4028234663852886e+38f, maxx = -3.4028234663852886e+38f, miny = 3.4028234663852886e+38f, maxy = -3.4028234663852886e+38f, minz = 3.4028234663852886e+38f, maxz = -3.4028234663852886e+38f;
    V4 p;
    const V4 *c = &p;
    int n;
    int i;
    n = r->first + r->count;
    for (i = First(r); i < n; i++) {
        p = PointCloud_GetPoint(r->mesh, i);
        if (p.x < minx) minx = c->x;
        if (c->x > maxx) maxx = c->x;
        if (p.z < minz) minz = p.z;
        if (p.z > maxz) maxz = p.z;
        if (p.y < miny) miny = p.y;
        if (p.y > maxy) maxy = p.y;
    }
    set4(&b[0], minx, miny, minz, w);
    set4(&b[1], maxx, maxy, maxz, w);
}

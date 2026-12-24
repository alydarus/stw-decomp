/* Path_SkipReachablePoint @ 8008b4f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Path_SkipReachablePoint; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8008c868 binds the owner and height. 80042258 stores hit+0x1a at +0x222. 8008bbfc indexes the path with +0x62. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef short s16;
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct {
    char p[0x14];
    float x, y, z;
    char p20[0xa8 - 0x20];
    float radius;
    char pac[0x222 - 0xac];
    s16 area;
} Character;
typedef struct {
    char p[0x62];
    s16 current;
    char p64[0x78 - 0x64];
    float height;
    char p7c[0x8c - 0x7c];
    Character *owner;
} Path;
extern u8 Path_GetCurrentAndNext(Path *, s16 *, int *, V4 *, s16 *, int *, V4 *);
extern u8 Path_SweepWalk(float, Path *, V3 *, V4 *, s16, s16, int *, int);
extern u8 Path_CanCutCorner(Path *, V3 *, V4 *, V4 *, s16 *, s16 *, int *, float);
static inline void set(V3 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
u8 Path_SkipReachablePoint(Path *path, int *test_count) {
    s16 current_area, next_area;
    int current_entity, next_entity, tests;
    V4 current, next;
    struct { V3 v; float pad; } vv;
    u8 r;
    float radius;
    if (!Path_GetCurrentAndNext(path, &current_area, &current_entity, &current, &next_area, &next_entity, &next)) return 0;
    {
        const Character *owner = path->owner;
        s16 owner_area = owner->area;
        r = 0;
        radius = owner->radius;
        tests = 0;
        set(&vv.v, path->owner->x, path->height + path->owner->y, path->owner->z);
        if (owner_area == next_area) {
            if (!Path_SweepWalk(radius, path, &vv.v, &next, current_area, next_area, &tests, 0)) {
                path->current++;
                r = 1;
            }
        } else {
            if (Path_CanCutCorner(path, &vv.v, &current, &next, &current_area, &next_area, &tests, radius)) {
                path->current++;
                r = 1;
            }
        }
    }
    if (test_count) *test_count += tests;
    return r;
}

/* 8008cbc8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Path_SetGoal */
/* Navigator (character +0x450): goal, goal_region and busy as in 800350ec; owner is the character; height is added to y before the
 * floor search; last_point ends the walk (800ecdbc). waypoint_index, waypoint_count (8008bbfc);
 * the hit record: platform, area, surface_type (80042258). */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* 8008cbc8: stop at a position. Copies *p to x98, looks up the collision cell under p (40 by 40 grid, 16 units per cell)
   and clears the walk flags. The same body is inlined in exact 8008cd7c (types and helpers from there).
   p is a pointer: callers 800ed0f0 / 8008cd7c pass &o->x98 or forward their own pointer without a stack copy.
   Above() takes a non-const V4: the DOL loads p->z twice in a row (8008cbf0, 8008cbf4) and p->x twice (8008cbd0, 8008cbfc)
   before its first store through o (8008cc00), so the two reads had different qualifiers in the original. */
typedef unsigned char u8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef float f32;
struct F8 {
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;
};

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
};

struct Cell { char p[0x98]; char x98[0x110 - 0x98]; };
struct Grid { Cell cells[40][40]; };

struct Hit {
    V4 x0;
    V4 *x10;
    f32 x14;
    s16 platform;
    s16 area;
    int surface_type;
};

struct G_8038f4f4 {
    char p[0x13904];
    u16 tests;
    char p13906[0x1390c - 0x13906];
    u16 max_tests;
};

struct Ob {
    char p0[0x218];
    f32 wall_time;
    f32 slope_time;
    char p220[0x234 - 0x220];
    F8 f234;
    F8 f235;
    F8 f236;
    char p237[0x564 - 0x237];
    void *ladder;
    char p568[4];
    F8 f56c;
};

struct O {
    char p0[0x62];
    s16 waypoint_index;
    char p64[0x6a - 0x64];
    s16 waypoint_count;
    u8 busy;
    char p6d[0x76 - 0x6d];
    F8 f76;
    F8 f77;
    f32 height;
    char p7c[0x8c - 0x7c];
    Ob *owner;
    int target;
    char p94[0x98 - 0x94];
    V4 goal;
    s16 goal_region;
    bool last_point;
    u8 active;
    bool pass_by_radius;
    char pad[3];
    f32 unread_b0;
};

extern "C" {
extern G_8038f4f4 D_8038f4f4;
extern char *sda_m7538;
u8 HullSet_FindContaining(Cell *, V4 *, Hit *, int, f32);
int Character_TryDismountLadder(Ob *);
}

static inline V4 Above(V4 *p, f32 h) { return V4(p->x, p->y + h, p->z); }

static inline void x19080(f32 x, f32 z, u32 *ix, u32 *iz) {
    *ix = (u32)(int)(320.0f + x) >> 4;
    *iz = (u32)(int)(320.0f + z) >> 4;
}

static inline s16 xfeb50(O *o, const V4 &p) {
    D_8038f4f4.tests++;
    V4 v(p.x, p.y - (o->height + 0.5f), p.z);
    u32 ix;
    u32 iz;
    x19080(v.x, v.z, &ix, &iz);
    Hit h;
    if (HullSet_FindContaining(&((Grid *)sda_m7538)->cells[ix][iz], &v, &h, 3, 0.0f)) {
        return h.area;
    }
    return -1;
}

extern "C" void Path_SetGoal(O *o, const V4 *p, u8 f) {
    o->active = 1;
    o->goal = *p;
    o->last_point = 0;
    o->goal_region = xfeb50(o, Above((V4 *)p, o->height));
    o->unread_b0 = 0.0f;
    o->pass_by_radius = !f;
    o->busy = 0;
    o->f76.b6 = 0;
    o->f77.b0 = 0;
    o->f76.b5 = o->owner->f236.b7 != 0;
    o->f76.b7 = 0;
    Character_TryDismountLadder(o->owner);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Ob, AT(Ob, wall_time, Shared_Character, wall_time) && AT(Ob, slope_time, Shared_Character, slope_time) && AT(Ob, f234, Shared_Character, flags234) &&
    AT(Ob, f235, Shared_Character, flags235) && AT(Ob, f236, Shared_Character, flags236) && AT(Ob, ladder, Shared_Character, ladder) &&
    AT(Ob, f56c, Shared_Character, flags56c));
SAME_LAYOUT(O, AT(O, waypoint_index, Shared_PathBody, waypoint_index) && AT(O, waypoint_count, Shared_PathBody, waypoint_count) && AT(O, busy, Shared_PathBody, busy) &&
    AT(O, f76, Shared_PathBody, flags76) && AT(O, f77, Shared_PathBody, flags77) && AT(O, height, Shared_PathBody, height) &&
    AT(O, owner, Shared_PathBody, owner) && AT(O, target, Shared_PathBody, target) && AT(O, goal, Shared_PathBody, goal_position) &&
    AT(O, goal_region, Shared_PathBody, goal_region) && AT(O, last_point, Shared_PathBody, last_point) && AT(O, active, Shared_PathBody, has_goal) &&
    AT(O, pass_by_radius, Shared_PathBody, pass_by_radius) && AT(O, unread_b0, Shared_PathBody, unread_b0));

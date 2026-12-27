/* Path_Update @ 8008cd7c  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5; starting draft: upstream context best clean draft)
 * World coordinates select one of 40 by 40 cells. The collision output is 0x20 bytes, with a signed halfword at +0x1a. The two nested helpers also appear as calls on Xbox. The low byte of Path_Follow is tested. */
/* Navigator (character +0x450): goal, goal_region and busy as in 800350ec; owner is the character; height: added to y before the floor
 * search. 8008cbc8 starts a walk (active set); last_point ends it (800ecdbc). tests: calls counted by 8008ae50. waypoint_index, waypoint_count (8008bbfc);
 * the hit record: platform, area, surface_type (80042258). */
#include "match/ctx.h"

struct F8_8008cd7c {
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;
};

struct V4_800b74b4 {
    f32 x, y, z, w;
    V4_800b74b4() {}
    V4_800b74b4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
};

struct Cell { char p[0x98]; char x98[0x110 - 0x98]; };
struct Grid { Cell cells[40][40]; };

struct Hit_800b74b4 {
    V4_800b74b4 x0;
    V4_800b74b4 *x10;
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

struct Ob_8008cd7c {
    char p0[0x218];
    f32 push_x;
    f32 push_z;
    char p220[0x234 - 0x220];
    F8_8008cd7c f234;
    F8_8008cd7c f235;
    F8_8008cd7c f236;
    char p237[0x564 - 0x237];
    void *ladder;
    char p568[4];
    F8_8008cd7c f56c;
};

struct O_8008cd7c {
    char p0[0x62];
    s16 waypoint_index;
    char p64[0x6a - 0x64];
    s16 waypoint_count;
    u8 busy;
    char p6d[0x76 - 0x6d];
    F8_8008cd7c f76;
    F8_8008cd7c f77;
    f32 height;
    char p7c[0x8c - 0x7c];
    Ob_8008cd7c *owner;
    void *target;
    char p94[0x98 - 0x94];
    V4_800b74b4 goal;
    s16 goal_region;
    bool last_point;
    u8 active;
    bool pass_by_radius;
    char pad[3];
    f32 unread_b0;
};

extern "C" {
extern G_8038f4f4 D_8038f4f4;
extern void *D_80478748;
u8 HullSet_FindContaining(Cell *, V4_800b74b4 *, Hit_800b74b4 *, int, f32);
int Character_TryDismountLadder(Ob_8008cd7c *);
void Path_Request(O_8008cd7c *, int, V4_800b74b4 *, int, void *, void *);
void Character_ClearStuckTimers(Ob_8008cd7c *);
u8 Path_SkipReachablePoint(O_8008cd7c *, int *);
int Path_Follow(O_8008cd7c *, V4_800b74b4 *, f32);
}

static inline u8 busy(Ob_8008cd7c *e) {
    u8 r = 0;
    if (e->ladder && !e->f56c.b2) r = 1;
    return r;
}

static inline void x19080(f32 x, f32 z, u32 *ix, u32 *iz) {
    *ix = (u32)(int)(320.0f + x) >> 4;
    *iz = (u32)(int)(320.0f + z) >> 4;
}

static inline s16 xfeb50(O_8008cd7c *o, const V4_800b74b4 &p) {
    D_8038f4f4.tests++;
    V4_800b74b4 v(p.x, p.y - (o->height + 0.5f), p.z);
    u32 ix;
    u32 iz;
    x19080(v.x, v.z, &ix, &iz);
    Hit_800b74b4 h;
    if (HullSet_FindContaining(&static_cast<Grid *>(D_80478748)->cells[ix][iz], &v, &h, 3, 0.0f)) {
        return h.area;
    }
    return -1;
}

static inline void xff5e0(O_8008cd7c *o, V4_800b74b4 *p, u8 f) {
    o->active = 1;
    o->goal = *p;
    o->last_point = 0;
    o->goal_region = xfeb50(o, V4_800b74b4(p->x, p->y + o->height, p->z));
    o->unread_b0 = 0.0f;
    o->pass_by_radius = !f;
    o->busy = 0;
    o->f76.b6 = 0;
    o->f77.b0 = 0;
    o->f76.b5 = o->owner->f236.b7 != 0;
    o->f76.b7 = 0;
    Character_TryDismountLadder(o->owner);
}

extern "C" u8 Path_Update(O_8008cd7c *o, V4_800b74b4 *x, f32 f) {
    if (!o->busy) {
        Ob_8008cd7c *e = o->owner;
        if (e->f234.b0 || busy(e)) {
            return 0;
        }
        if (D_8038f4f4.tests >= D_8038f4f4.max_tests) {
            return 0;
        }
        Path_Request(o, 5, &o->goal, o->goal_region, o->target, 0);
        if (!o->busy) {
            return 0;
        }
    } else {
        Ob_8008cd7c *e = o->owner;
        if (e->f235.b3 || e->push_x > 0.5f || e->push_z > 0.5f) {
            Character_ClearStuckTimers(e);
            xff5e0(o, &o->goal, 1);
            return 0;
        }
    }
    if (D_8038f4f4.tests < D_8038f4f4.max_tests) {
        Path_SkipReachablePoint(o, 0);
    }
    if ((u8)Path_Follow(o, x, f)) {
        o->last_point = o->waypoint_count == o->waypoint_index;
    }
    return 1;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Ob_8008cd7c, AT(Ob_8008cd7c, push_x, Shared_Character, wall_time) && AT(Ob_8008cd7c, push_z, Shared_Character, slope_time) && AT(Ob_8008cd7c, f234, Shared_Character, flags234) &&
    AT(Ob_8008cd7c, f235, Shared_Character, flags235) && AT(Ob_8008cd7c, f236, Shared_Character, flags236) && AT(Ob_8008cd7c, ladder, Shared_Character, ladder) &&
    AT(Ob_8008cd7c, f56c, Shared_Character, flags56c));
SAME_LAYOUT(O_8008cd7c, AT(O_8008cd7c, waypoint_index, Shared_PathBody, waypoint_index) && AT(O_8008cd7c, waypoint_count, Shared_PathBody, waypoint_count) && AT(O_8008cd7c, busy, Shared_PathBody, busy) &&
    AT(O_8008cd7c, f76, Shared_PathBody, flags76) && AT(O_8008cd7c, f77, Shared_PathBody, flags77) && AT(O_8008cd7c, height, Shared_PathBody, height) &&
    AT(O_8008cd7c, owner, Shared_PathBody, owner) && AT(O_8008cd7c, target, Shared_PathBody, target) && AT(O_8008cd7c, goal, Shared_PathBody, goal_position) &&
    AT(O_8008cd7c, goal_region, Shared_PathBody, goal_region) && AT(O_8008cd7c, last_point, Shared_PathBody, last_point) && AT(O_8008cd7c, active, Shared_PathBody, has_goal) &&
    AT(O_8008cd7c, pass_by_radius, Shared_PathBody, pass_by_radius) && AT(O_8008cd7c, unread_b0, Shared_PathBody, unread_b0));

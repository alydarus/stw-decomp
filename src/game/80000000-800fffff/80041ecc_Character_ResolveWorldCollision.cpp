/* 80041ecc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_ResolveWorldCollision */
/* Field names: character_generated.h; activity_id (8003fa74 +0x24c..0x2cc); sliding (80041050: slides down steep
   ground); slope_time (80041ecc); radius (80041ecc: twice this is kept from the map edge; 80041c88 adds two of them);
   ceiling_y, ground_normal_x, ground_normal_y, ground_normal_z, ground_y (80042258: ground under the feet, its normal
   and surface, roof above); wall_normal_x, wall_normal_y, wall_normal_z, wall_time (80042f34 gets the normal of the
   wall that was hit); cell, prev_cell (80044474, 80049390: cell of the 40 x 40 grid); prev_pos (80045e44 keeps the
   place before the move); path (Path::SetActive 8008ad54). */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
// Moves a unit to its wanted place for this frame: keeps it between floor and ceiling, tests the way against the map, slides
// along what it hits or lets the push die down, and keeps it inside the map.
// Limit() is how far from the middle of the map the unit may go: 320 less twice its radius, multiplied first and then
// subtracted (800421b8, 800421c0). The w of the push is never set: the original stores f4 (80041fe0) before loading it.
struct V3 {
    f32 x, y, z;
};
struct V4 {
    f32 x, y, z, w;
};
struct O {
    char p0[0x14];
    V4 pos;
    f32 vel_x, vel_y, vel_z, vel_w;
    char p34[0x58 - 0x34];
    V3 prev_pos;
    char p64[0xa8 - 0x64];
    f32 radius;
    char pac[0xc4 - 0xac];
    int char_type;
    char pc8[0x1c8 - 0xc8];
    f32 ground_normal_x, ground_normal_y, ground_normal_z;
    char p1d4[0x1e8 - 0x1d4];
    f32 wall_normal_x, wall_normal_y, wall_normal_z;
    char p1f4[0x218 - 0x1f4];
    f32 wall_time, slope_time;
    char p220[4];
    f32 ground_y, ceiling_y;
    char p22c[0x235 - 0x22c];
    u8 b235_0 : 1, b235_1 : 1, b235_2 : 1, b235_3 : 1, b235_4 : 1, b235_5 : 1, b235_6 : 1, b235_7 : 1;
    u8 b236_0 : 1, b236_1 : 1, b236_2 : 1, b236_3 : 1, b236_4 : 1, b236_5 : 1, b236_6 : 1, b236_7 : 1;
    char p237[0x254 - 0x237];
    int activity_id;
    char p258[0x450 - 0x258];
    char path[4];
    char p454[0x60c - 0x454];
    int prev_cell;
    char p610[4];
    int cell;
    char p618[0xe6c - 0x618];
    u8 sliding;
    char pe6d[0xe85 - 0xe6d];
    u8 xe85;
};
extern struct {
    f32 t, dt;
    char pad[0x10];
} D_80360434;
extern int sda_m7538;
extern "C" u8 Grid_ClipMove(int, O *, V3 *, V4 *, V3 *, f32);
extern "C" u8 GridElement_ClipMove(int, O *, V3 *, V4 *, V3 *, f32);
extern "C" void Character_OnWallContact(O *, V3 *);
extern "C" void fn_80089a44(void *, f32 *);
extern "C" void Character_UpdateGround(O *);
static inline void clampr(f32 *v, f32 lo, f32 hi) {
if (*v < lo) *v = lo;
else if (*v > hi) *v = hi;
}
static inline f32 Limit(O *o) { f32 size = 2.0f * o->radius; return 320.0f - size; }
extern "C" void Character_ResolveWorldCollision(O *o) {
    static f32 ka = 0.2f;
    static f32 kb = 1.0f;
    u8 ok;
    V4 p;
    V4 n;
    u8 r;
    f32 dz, dx, dy;
    f32 w;
    ok = 1;
    if (o->b236_5 && !o->xe85 && (o->activity_id == 0 || o->activity_id == 2)) {
        ok = 0;
    }
    p.x = o->pos.x;
    p.y = o->pos.y;
    p.z = o->pos.z;
    p.w = o->pos.w;
    n.x = 0.0f;
    n.y = 1.0f;
    n.z = 0.0f;
    if (o->char_type != 0x43 && o->char_type != 0x27) {
        f32 f = o->ground_y - ka;
        if (p.y < f) {
            p.y = f;
        }
        if (p.y > o->ceiling_y - kb) {
            p.y = o->prev_pos.y - kb;
            o->vel_x = 0.0f;
            o->vel_y = 0.0f;
            o->vel_z = 0.0f;
            o->vel_w = w;
        }
    }
    r = 0;
    dz = p.z - o->prev_pos.z;
    dy = p.y - o->prev_pos.y;
    dx = p.x - o->prev_pos.x;
    if (!o->b236_6 && ok) {
        if (dx * dx + dy * dy + dz * dz >= 1.0f) {
            r = Grid_ClipMove(sda_m7538, o, &o->prev_pos, &p, (V3 *)&n, o->radius);
        } else {
            r = GridElement_ClipMove(o->cell, o, &o->prev_pos, &p, (V3 *)&n, o->radius);
        }
    }
    if (r) {
        Character_OnWallContact(o, (V3 *)&n);
    } else if (o->sliding == 1 && o->ground_normal_x * o->ground_normal_x + o->ground_normal_z * o->ground_normal_z > 0.5f) {
        if (o->char_type != 0) {
            o->slope_time += D_80360434.dt;
        }
        o->wall_normal_x = 0.0f;
        o->wall_normal_y = 1.0f;
        o->wall_normal_z = 0.0f;
        o->b235_2 = 1;
        fn_80089a44(o->path, &o->ground_normal_x);
    } else {
        static f32 kc = 0.1f;
        o->wall_time -= kc * D_80360434.dt;
        o->slope_time -= kc * D_80360434.dt;
        if (o->wall_time < 0.0f) {
            o->wall_time = 0.0f;
        }
        if (o->slope_time < 0.0f) {
            o->slope_time = 0.0f;
        }
        o->b235_2 = 0;
        o->wall_normal_x = 0.0f;
        o->wall_normal_y = 1.0f;
        o->wall_normal_z = 0.0f;
    }
    {
        f32 lim = Limit(o);
        clampr(&p.x, -lim, lim);
        clampr(&p.z, -lim, lim);
    }
    o->pos.x = p.x;
    o->pos.y = p.y;
    o->pos.z = p.z;
    o->pos.w = p.w;
    o->prev_cell = o->cell;
    Character_UpdateGround(o);
}

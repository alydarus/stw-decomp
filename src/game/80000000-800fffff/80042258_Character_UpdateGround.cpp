/* Character_UpdateGround @ 80042258  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5; starting draft: upstream context best clean draft)
   Xbox partner 0xab3e0 (correspondence tier C). Vector code follows the Xbox out-of-line members:
   a = e->pos (copy 0x1ad6f0), d/d2 = V4(x, y, z) (ctor 0x1ad190), p = e->pos - *n * k (operator* 0x1ad7a0 by value, operator- 0x1ad760
   returning a new vector, so p.w is never written and e->pos = p copies it as the DOL does), then grid->xacad0(&p) (0xacad0, which calls
   0x19080 = (u32)(int)(320 + c) >> 4 for x and z), y = p.y, p.y -= 0.01f, e->pos = p. Success path: q = e->x58; q.y = e->pos.y; e->pos = q
   (Xbox copies +0x70 with y replaced). Helpers x19080/xacad0 are named after their Xbox addresses.
   Hit is the 0x20-byte output of HullSet_SweepVertical (float read at +4, V4 * at +0x10, s16 at +0x18/+0x1a, int at +0x1c; same size as the
   H output struct in the 8004279c context). The function-local static float at 0x80478540 (guard byte 0x80478544) is initialised
   to 0.8f and not read here; it is written as a plain local static (TECHNIQUES CL24b) and named after its address.
   CellLink_MoveTo reads 16 bytes of e+0x610 and Path_OnWalkBlocked reads up to +0x77 of e+0x450. pos (+0x14) as in include/include;
   other names are offsets. D_80478748 = r13 - 0x7538 (40 by 40 grid of 0x110-byte cells; Grid_GetHeightAndNormal in the merged sources), sda_m7708 = r13 - 0x7708. */
/* Field names: activity_id (8003fa74 +0x24c..0x2cc); ceiling_y, ground_y, surface_type (80042258: ground under the
   feet, its normal and surface, roof above); cell_link (80044474, 80049390: cell of the 40 x 40 grid); prev_pos
   (80045e44 keeps the place before the move); path (Path::SetActive 8008ad54). */
#include "match/ctx.h"

struct F8_80042258 {
    u8 a0 : 1;
    u8 : 1;
    u8 a2 : 1;
    u8 a3 : 1;
};

struct V3 { f32 x, y, z; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
struct V4_80042258 : V3 {
    f32 w;
    V4_80042258() {}
    V4_80042258(f32 vx, f32 vy, f32 vz) : V3(vx, vy, vz) {}
    V4_80042258 operator-(const V4_80042258 &o) const { return V4_80042258(x - o.x, y - o.y, z - o.z); }
    V4_80042258 operator*(f32 k) const { return V4_80042258(x * k, y * k, z * k); }
};

struct Cell {
    char p[0x98];
    char x98[0x110 - 0x98];
};

struct Grid { Cell cells[40][40]; };

struct Hit_80042258 {
    V4_80042258 x0;
    V4_80042258 *x10;
    f32 x14;
    s16 x18;
    s16 x1a;
    int x1c;
};

struct E_80042258 {
    char p0[0x14];
    V4_80042258 pos;
    char p24[0x58 - 0x24];
    V4_80042258 prev_pos;
    char p68[0x1c8 - 0x68];
    V4_80042258 v1c8;
    char p1d8[0x220 - 0x1d8];
    s16 platform;
    s16 area;
    f32 ground_y;
    f32 ceiling_y;
    char p22c[0x234 - 0x22c];
    F8_80042258 f234;
    F8_80042258 f235;
    char p236[0x244 - 0x236];
    int surface_type;
    char p248[0x254 - 0x248];
    int activity_id;
    char p258[0x450 - 0x258];
    char path[0x610 - 0x450];
    char cell_link[0x10];
};

extern "C" {
extern void *D_80478748;
extern void *sda_m7708;
Cell *Grid_GetHeightAndNormal(Grid *, const V3 *, void *, f32 *);
u8 HullSet_SweepVertical(void *, V4_80042258 *, V4_80042258 *, Hit_80042258 *, int, f32);
void CellLink_MoveTo(char *, char *);
u8 Character_CanFallTo(E_80042258 *, V4_80042258 *, int *, f32);
void Path_OnWalkBlocked(void *);
}

static inline void x19080(f32 x, f32 z, u32 *ix, u32 *iz) {
    *ix = (u32)(int)(320.0f + x) >> 4;
    *iz = (u32)(int)(320.0f + z) >> 4;
}

static inline Cell *xacad0(const V4_80042258 *p) {
    u32 ix;
    u32 iz;
    x19080(p->x, p->z, &ix, &iz);
    return &static_cast<Grid *>(D_80478748)->cells[ix][iz];
}

extern "C" u8 Character_UpdateGround(E_80042258 *e) {
    f32 y;
    int t;
    V4_80042258 nrm;
    V4_80042258 a;
    Hit_80042258 hit;
    V4_80042258 *n;
    void *g;
    u8 r;
    n = &nrm;
    static f32 D_80478540 = 0.8f;
    g = Grid_GetHeightAndNormal(static_cast<Grid *>(D_80478748), &e->pos, &nrm, &y);
    a = e->pos;
    a.y += 0.5f;
    V4_80042258 d(0.0f, y - a.y, 0.0f);
    t = 6;
    e->ceiling_y = 3.4028235e38f;
    if (e == sda_m7708 && e->f234.a0 && e->activity_id == 0x24) {
        V4_80042258 d2(0.0f, 1.0f, 0.0f);
        if (HullSet_SweepVertical(g, &a, &d2, &hit, 2, 0.0f)) {
            e->ceiling_y = hit.x0.y;
        }
    }
    r = HullSet_SweepVertical(g, &a, &d, &hit, 3, 0.0f);
    if (r) {
        y = hit.x0.y;
        t = hit.x1c;
        n = hit.x10;
    }
    if (Character_CanFallTo(e, n, &t, y)) {
        e->f235.a3 = 1;
        Path_OnWalkBlocked(e->path);
        V4_80042258 q = e->prev_pos;
        q.y = e->pos.y;
        e->pos = q;
        return 1;
    }
    e->f235.a3 = 0;
    f32 k = n->y * (e->pos.y - y);
    if (k < 0.0f) {
        V4_80042258 p = e->pos - *n * k;
        g = xacad0(&p);
        y = p.y;
        p.y -= 0.01f;
        e->pos = p;
    }
    if (r) {
        e->ground_y = y;
        e->v1c8 = *n;
        e->platform = hit.x18;
        e->area = hit.x1a;
        e->f234.a2 = 0;
        e->surface_type = hit.x1c;
    } else {
        e->ground_y = y;
        e->v1c8 = *n;
        e->platform = -1;
        e->area = -1;
        e->f234.a2 = 1;
        e->surface_type = 3;
    }
    CellLink_MoveTo(e->cell_link, static_cast<char *>(g));
    return 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(E_80042258, AT(E_80042258, pos, Shared_Character, pos) && AT(E_80042258, prev_pos, Shared_Character, prev_pos) && AT(E_80042258, v1c8, Shared_Character, ground_normal) &&
    AT(E_80042258, platform, Shared_Character, platform) && AT(E_80042258, area, Shared_Character, area) && AT(E_80042258, ground_y, Shared_Character, ground_y) &&
    AT(E_80042258, ceiling_y, Shared_Character, ceiling_y) && AT(E_80042258, f234, Shared_Character, flags234) && AT(E_80042258, f235, Shared_Character, flags235) &&
    AT(E_80042258, surface_type, Shared_Character, ground_surface) && AT(E_80042258, activity_id, Shared_Character, activity.data.id) && AT(E_80042258, path, Shared_Character, path) &&
    AT(E_80042258, cell_link, Shared_Character, link));

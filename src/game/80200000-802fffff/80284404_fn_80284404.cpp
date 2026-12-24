/* fn_80284404 @ 80284404  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; review edits by GPT-6.2 Astra and GPT-6.3 Astra) */
/* Xbox partner 0x82750 (thiscall; found from the calls to 0xd79d0 = Grid_GetCellsInRadius and the 100-entry limit, alliance
   table 0x30f970, flag mask 9 on +0x20b and the bubble sort). There the distance is operator- 0x1ad760 (returns a new
   vector) followed by mag2 0x1ad530 (x*x + y*y + z*z), as V3 below; holding the difference in v gives the DOL (the
   unnamed expression (a - b).mag2() keeps the temporary on the stack, 240 words).
   Names from include/include (w6_types.h, skeleton_generated.h): skeleton, bone_matrices, anim_id, alliance_group,
   flags233, weapon_kind, bone_count, bone_map, anim_data, pos (+0x14). Grid_GetCellsInRadius argument order as on Xbox and in
   fn_801283a0 (the float takes no GPR). Constants 8.0 and 144.0 from .sdata2. The sort swaps whole 12-byte entries
   (struct copies on Xbox too).
   Xbox 0x22cf0 takes the bone id as a signed char; the s8 conversion sits inside the else branch, where the DOL has the
   extsb (an s8 parameter moves it to the call: 16 words differ), as at 80025240/800252ac.
   Index domain: the bone id comes from D_80351b98, which the initialiser 800591c0 fills with ids 2..28 (entries 4 and
   56..59 keep the .bss zero), so valid entries narrow to nonnegative s8 values; the table is indexed with the
   weapon kind or the animation key, as in the published callers of WeaponVolume_world_points(_single). That index
   itself is unchecked at GC 80284474/802844e0 and Xbox 0x43413/0x4343a. The narrowing argument covers
   valid table entries only. GC 80284488..9c and 802844f4..80284508 use a signed byte (Xbox 0x22d02..0d).
   ally(): no bounds test on the alliance table and no shift mask (80284584..90, Xbox 0x8281b/1d).
   A shift count of 32 or more would be undefined in C++. The same shift occurs at 80048ba4.
   Callee prototypes differ from signatures_800.csv as in 80282f1c. GC 8005ab14..28 forwards the output
   and matrix pointers to 8005ab3c (8005ab74 and 8005abf4). Both calls here pass &weapon_kind in r3
   (802844c0/8028452c). Only the single variant reads it. The grid call passes radius 8 and capacity 9
   at 80284538..50. The animation lookup precedes the skeleton fallback and uses anim_id without
   a bounds test (80284420..38, Xbox 0x82768..78). Four point slots as in 80282f1c (sp+0x48, GC frame
   0xa0 at 80284404, three slots give 0x90). The grid query reads only the first point.
   Character80284404 is a partial view of the public Character (w6_types.h) that adds the list link at +0x61c.
   S_80071c04 is a view of the grid cell prefix used by fn_801283a0 (list head +0x100). Skeleton is public. */
#include "match/ctx.h"

typedef struct { f32 x, y, z, w; } P80284404;
/* Xbox: operator- 0x1ad760 returns a new vector, mag2 0x1ad530 is x*x + y*y + z*z */
struct V3 {
    f32 x, y, z;
    V3(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V3 operator-(const V3 &r) const { return V3(x - r.x, y - r.y, z - r.z); }
    f32 mag2() const { return x * x + y * y + z * z; }
};
typedef struct { f32 m[16]; } M80284404;
typedef struct { u8 pad0[0x30]; u8 x30_7 : 1; u8 x30 : 7; u8 pad31[0x3c - 0x31]; s8 x3c; } Anim80284404;
typedef u8 uchar;
#include "include/skeleton_generated.h"
typedef struct Character80284404 {
    u8 pad0[0x14];
    V3 pos;
    u8 pad20[0x188 - 0x20];
    Skeleton *skeleton;
    M80284404 *bone_matrices;
    u8 pad190[0x1ac - 0x190];
    int anim_id;
    u8 pad1b0[0x232 - 0x1b0];
    u8 alliance_group;
    u8 flags233;
    u8 pad234[0x5f4 - 0x234];
    int weapon_kind;
    u8 pad5f8[0x61c - 0x5f8];
    struct Character80284404 *x61c;
} Character80284404;
typedef struct { u8 pad0[0x100]; Character80284404 *x100; } S_80071c04;
typedef struct { u8 pad0[4]; Character80284404 *x4; u8 pad8[8]; u8 x10; } O80284404;
typedef struct { Character80284404 *x0; f32 x4; u8 x8; } T80284404;

extern "C" {
extern f32 D_80454bc0[16];
extern int D_80351b98[];
extern unsigned int D_8038ca98[];
extern T80284404 D_80454c0c[100];
extern void *D_80478748;
extern void WeaponVolume_world_points_single(const int *, P80284404 *, const f32 *);
extern void WeaponVolume_world_points(const int *, int, P80284404 *, const f32 *);
extern void Grid_GetCellsInRadius(void *, const P80284404 *, f32, S_80071c04 **, int, u8 *);
}

/* Xbox 0x22cf0 (Character method; null skeleton gives the default matrix) */
static inline const f32 *bone_matrix_80284404(Character80284404 *c, int j) {
    Skeleton *s = c->skeleton;
    const f32 *m;
    if (s == 0) {
        m = D_80454bc0;
    } else {
        s8 b = j;
        u8 idx = b;
        if (b < 0x23) idx = s->bone_map[b];
        if (idx >= s->bone_count) idx = s->bone_map[0];
        m = c->bone_matrices[idx].m;
    }
    return m;
}

/* Xbox 0x43400: Character method (pts, k); the caller picks k from the current animation */
static inline void weapon_points_80284404(Character80284404 *c, P80284404 *pts, int k) {
    if (k == 0x3c) {
        WeaponVolume_world_points_single(&c->weapon_kind, pts, bone_matrix_80284404(c, D_80351b98[c->weapon_kind]));
    } else {
        WeaponVolume_world_points(&c->weapon_kind, k, pts, bone_matrix_80284404(c, D_80351b98[k]));
    }
}

static inline unsigned ally(int a, int b) { return (1u << a) & D_8038ca98[(u8)b]; }

static inline void swap_80284404(T80284404 *p, T80284404 *q) {
    T80284404 t = *p;
    *p = *q;
    *q = t;
}

extern "C" void fn_80284404(O80284404 *o) {
    Anim80284404 *a;
    P80284404 pts[4];
    S_80071c04 *cells[9];
    u8 n;
    Character80284404 *c;
    u32 i;
    int j;
    u8 swapped;
    int group;

    o->x10 = 0;
    a = static_cast<Anim80284404 *>(o->x4->skeleton->anim_data[o->x4->anim_id]);
    weapon_points_80284404(o->x4, pts, a->x30 == 1 ? a->x3c : 0x3c);
    Grid_GetCellsInRadius(D_80478748, pts, 8.0f, cells, 9, &n);
    group = o->x4->alliance_group;
    for (i = 0; i < n; i++) {
        c = cells[i]->x100;
        while (c != 0) {
            if (!ally(c->alliance_group, group)) {
                c = c->x61c;
            } else if ((c->flags233 >> 7 & 1) || (c->flags233 >> 4 & 1)) {
                c = c->x61c;
            } else {
                V3 v = c->pos - o->x4->pos;
                f32 d = v.mag2();
                if (d < 144.0f) {
                    if (o->x10 >= 100) break;
                    D_80454c0c[o->x10].x0 = c;
                    D_80454c0c[o->x10].x4 = d;
                    D_80454c0c[o->x10].x8 = 0;
                    o->x10++;
                }
                c = c->x61c;
            }
        }
    }
    do {
        swapped = 0;
        for (j = o->x10 - 1; j > 0; j--) {
            if (D_80454c0c[j].x4 < D_80454c0c[j - 1].x4) {
                swap_80284404(&D_80454c0c[j], &D_80454c0c[j - 1]);
                swapped = 1;
            }
        }
        if (swapped) {
            swapped = 0;
            for (j = 1; j < o->x10; j++) {
                if (D_80454c0c[j].x4 < D_80454c0c[j - 1].x4) {
                    swap_80284404(&D_80454c0c[j], &D_80454c0c[j - 1]);
                    swapped = 1;
                }
            }
        }
    } while (swapped);
}

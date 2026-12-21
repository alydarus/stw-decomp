/* fn_80223d24 @ 80223d24  EXACT GC/2.7 - gama20000 (AI-generated: GPT-6.3 Astra, Claude Opus 5.5; starting draft: upstream context best clean draft); polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* GC 80223d3c-80223d7c reads the position through r4 and adds (0,1,0).
 * The V3 base is inferred from three stores per 16-byte slot. Xbox 00150c50
 * likewise uses 001ad190 and 001ad720 for the offsets.
 * GC 80223d64 keeps &a (the offset position) in r31 for the calls at 80223f1c
 * and 80223fc8, hence the pointer local pa.
 * GC 80223db0, 80223dbc and 80223dc4 store the camera delta at sp+0x1c..0x24 and never
 * reload it, so the delta is a stack vector filled through Set3.
 * GC 80223dcc-80223e9c is MSL cmath sqrtf (frsqrte, three Newton steps, fpclassify
 * tail, NaN at 804782e0), the shared GameCube sqrtf also used by 8021a120.
 * GC 80223ea0-80223ee4 assumes all three threshold pointers are valid.
 * GC 80223f1c passes the vector and 7 in r4/r5. The wrapper at 80197dd0
 * forwards them to 8024ca60 and execution falls through to 80223f20.
 * GC 80223f48-80223fc8 passes xyz-only vectors. The call at 80223fc8
 * reads unset w at 8021d5ac and 8021d5cc via 8021d528 when its pool has room (8021d514).
 * GC 80223fe0-80223ff8 uses the fallback index without rechecking it,
 * then sign-extends the byte. The global manager is assumed valid.
 * GC 80239c50..54 passes a pointer to the +0x188 block as the unused first argument.
 * Polish evidence: Character::pos_x..pos_w (grouped as pos at +0x14) and Character::skeleton (+0x188) from
 * include/include/character_generated.h; Skeleton::bone_count (+0x4) and
 * Skeleton::bone_map[0x23] (+0x624; index 5 = +0x629) from include/include/skeleton_generated.h.
 */
#include "match/CH/sdk/tpshim/global.h"
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"

struct V3 { f32 x, y, z; };
struct V4 : V3 { float w; };
typedef struct { char p[0x1c]; f32 x1c, x20, x24; } C;
extern "C" unsigned int D_804575a0[];
extern "C" C D_803849c8;
extern "C" char D_8038d9e0[];
extern "C" void *sda_m6a54;
extern "C" char *sda_m69c0;
extern "C" void fn_800e0124(char *, V4 *, float);
typedef unsigned char u8;
typedef struct { char p[4]; f32 x4; } Th;
typedef struct { char p0[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[0x23]; } Skeleton;
typedef struct { char p0[0x14]; V4 pos; char p24[0x188 - 0x24]; Skeleton *skeleton; } Character;
extern "C" Th *D_80339b10[3];

extern "C" int fn_80211f30(char *, V4 *, float);
extern "C" void fn_80197dd0(void *, V4 *, int);
extern "C" int fn_8021d4f4(char *, V4 *, int, int, int, V4 *);
extern "C" int fn_80291c64(char *, const Character *, int);

static inline void Set3(V3 *d, f32 x, f32 y, f32 z)
{
    d->x = x;
    d->y = y;
    d->z = z;
}

static inline void AddS(V3 *d, const V3 *a, f32 bx, f32 by, f32 bz)
{
    Set3(d, a->x + bx, a->y + by, a->z + bz);
}

extern "C" void fn_80223d24(void *unused, const Character *p, f32 sp) {
    int lvl;
    V4 a;
    V4 *pa = &a;
    V4 q;
    V4 w;
    V4 delta;
    V4 z;

    AddS(&a, &p->pos, 0.0f, 1.0f, 0.0f);
    if (D_804575a0[0]) {
        lvl = 3;
    } else {
        f32 dy, dz, len;
        dy = D_803849c8.x20 - a.y;
        dz = D_803849c8.x24 - a.z;
        Set3(&delta, D_803849c8.x1c - a.x, dy, dz);
        len = sqrtf(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z);
        if (len < D_80339b10[0]->x4) lvl = 0;
        else if (len < D_80339b10[1]->x4) lvl = 1;
        else if (len < D_80339b10[2]->x4) lvl = 2;
        else lvl = 3;
    }
    switch (lvl) {
    case 2:
    case 3:
        fn_80197dd0(sda_m6a54, pa, 7);
        // fall through
    case 0:
    case 1: {
        AddS(&q, &a, 0.0f, 1.0f / 6.0f, 0.0f);
        fn_800e0124(D_8038d9e0, &q, 1.0f / 6.0f);
        AddS(&w, &a, 0.0f, 1.0f, 0.0f);
        fn_80211f30(sda_m69c0 + 0x1b8, &w, sp);
        z.x = 0.0f;
        z.y = 0.0f;
        z.z = 0.0f;
        fn_8021d4f4(sda_m69c0 + 0x1f8, pa, 7, 1, 0, &z);
        break;
    }
    }
    {
        int bone;
        Skeleton *k = p->skeleton;
        if (k == 0) {
            bone = 0;
        } else {
            bone = k->bone_map[5];
            if (bone >= k->bone_count) bone = k->bone_map[0];
        }
        fn_80291c64(sda_m69c0 + 0x64, p, (signed char)bone);
    }
}
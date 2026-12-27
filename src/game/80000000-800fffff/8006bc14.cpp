/* __sinit_b_8006bc14_cpp @ 8006bc14  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_8006bc14_cpp; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

/* Static initialiser of one C++ unit. GC .ctors entry 0x802ddf78 points here. Same start as 801f6d84 (clean): two
 * halfwords in small data, a 4x4 matrix (identity with m[3][1] = -2000) and a table of five RGB5A1 colours, then the
 * statics of this unit. Matrix at 8035b2d4, colours at 8035b2c8.
 * ORIGINAL READS AN UNSET VALUE: the vector is copied from a V4(x, y, z) temporary whose w was never set (the DOL
 * stores f4, which nothing writes); a PC port should set w.
 * The object at 8035b330 has constructor 80066a4c and destructor 80066bb4; its last members seen there are at
 * +0x3f44 and +0x3f48.
 */
struct H16 {
    u16 v;
    H16(u16 x) : v(x) {}
};

struct RGB5A1 {
    u16 r : 5;
    u16 g : 5;
    u16 b : 5;
    u16 a : 1;
    RGB5A1(u32 rgb) : r((rgb >> 16 & 0xff) >> 3), g((rgb >> 8 & 0xff) >> 3), b((rgb & 0xff) >> 3) {}
};

struct M44 {
    f32 m[4][4];
    M44(f32 m00, f32 m01, f32 m02, f32 m03, f32 m10, f32 m11, f32 m12, f32 m13, f32 m20, f32 m21, f32 m22, f32 m23,
        f32 m30, f32 m31, f32 m32, f32 m33)
    {
        m[0][0] = m00; m[0][1] = m01; m[0][2] = m02; m[0][3] = m03;
        m[1][0] = m10; m[1][1] = m11; m[1][2] = m12; m[1][3] = m13;
        m[2][0] = m20; m[2][1] = m21; m[2][2] = m22; m[2][3] = m23;
        m[3][0] = m30; m[3][1] = m31; m[3][2] = m32; m[3][3] = m33;
    }
};

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
};

struct EntityManager {
    u8 x0[ENTITY_MANAGER_AT(0x3f4c)];
    void *first_zone;    /* written by 80269868 */
    EntityManager();
    ~EntityManager();
};

static H16 sda_m7570(0x7fff);
static H16 sda_m756c(0x4000);
static RGB5A1 D_8035b2c8[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static M44 D_8035b2d4(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static V4 D_8035b314 = V4(0.0f, 1.5f, 0.0f);
static EntityManager D_8035b330;

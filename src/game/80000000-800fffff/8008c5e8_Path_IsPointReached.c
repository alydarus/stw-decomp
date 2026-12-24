/* Path_IsPointReached @ 8008c5e8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8008cbc8 stores the position at +0x98. 8008cd7c passes it to 80089b40 as the goal.
   AI-generated. Clean rewrite of the catalogued source without its constant zero parameter (the inline flag is
   a local now; the DOL mr r0,r6 at 8008c5fc copies the shared zero into it). Returns 1 when a and b are within
   2*r on x and z and within 1.0 on y (a->y + 1.0 against b->y); x/z near but y far calls Path_SetGoal(path, &path->goalPosition, 0);
   x/z far returns bit 0x20 of +0x76. Constants checked in .sdata2: 2.0f (r2-0x6d44), 1.0f (r2-0x6d78).
   8008cbc8 reads its second argument at +0, +4, +8 and +0xc, stores those four floats in the owner, and writes owner+0xb0. It uses the low byte of r5.  */
typedef unsigned char u8;
typedef float f32;
typedef struct B8 {
    u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
} B8;
typedef struct V3 { f32 x, y, z; } V3;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct Path {
    char p0[0x76];
    B8 f76;
    char p77[0x98 - 0x77];
    V4 goalPosition;
    char pa8[0xb4 - 0xa8];
} Path;
void Path_SetGoal(Path *path, const V4 *p, u8 n);
static inline u8 near(f32 x, f32 c, f32 k)
{
    u8 t = 0;
    if (x <= c + k && c - k <= x) {
        t = 1;
    }
    return t;
}
static inline u8 near_xz(const V3 *a, const V3 *b, f32 k)
{
    u8 hit = 0;
    if (near(a->x, b->x, k) && near(a->z, b->z, k)) {
        hit = 1;
    }
    return hit;
}
u8 Path_IsPointReached(Path *path, const V3 *a, const V3 *b, f32 r)
{
    u8 res = 0;
    f32 k = 2.0f * r;
    if (near_xz(a, b, k)) {
        if (near(1.0f + a->y, b->y, 1.0f)) {
            res = 1;
        } else {
            Path_SetGoal(path, &path->goalPosition, 0);
        }
    } else if (path->f76.b20) {
        res = 1;
    }
    return res;
}

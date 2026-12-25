/* WorldEffects_StartSejanusFireballExplosion @ 802237a8  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5) */
/* Xbox 0x150510: distance from the camera position to *p through the V4 operator- (0x1ad760) and length
   (0x1ad980), banded by the three thresholds that D_80339b10 points to (Xbox 0x2d3578..80); a switch then plays
   the far effect (cases 2 and 3, 80197dd0 / Xbox 0x168a10 with 6) and falls through to the near ones:
   800e0124 on p + V4(0, 0, 0) (Xbox operator+ 0x1ad720) and 8021d4f4 on sda_m69c0 + 0x1f8 with a zero vector.
   Callee shapes as in the clean 80222f54 of the same unit; the vector arguments the callees read are
   taken by reference, as the Xbox passes the address of each temporary (0x1505c2, 0x1505e2). Both helpers are evidenced by repetition: the band
   is inlined in five Xbox functions of the unit, the 0x15fcc0 call with (p, n, 1, 0, V4(0, 0, 0)) in seven
   (0x150297, 0x15045b, 0x1505f0, 0x15066a, 0x150795, 0x1508be, 0x150a34).
   ORIGINAL READS UNSET VALUES: V4's 3-float constructor leaves .w unset; the zero vector at sp+0xc gets only
   x/y/z (802239c0..d8) and 8021d4f4 forwards it to 8021d580, which reads its +0xc at 8021d5ac. The sum at sp+0x2c
   also has an unset .w (read at 800e0e20 after 800e018c and 800e06fc). */
/* GC 801b53d4..801b53f0 passes the receiver at +0x188 and the equality test in r5.
 * Xbox 0x102f7b..0x102f8f pushes the comparison and position.
 * 8021d554..68 returns a signed result, unused here. Reviewed by GPT-6.2 Astra. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "include/game/inl_shared.h"

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator+(const V4 &o) const { return V4(x + o.x, y + o.y, z + o.z); }
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
    f32 mag() const { return My_sqrtf(x * x + y * y + z * z); }
};

struct Cam_802237a8 {
    u8 pad0[0x1c];
    V4 pos;
};

extern "C" {
extern void *D_804575a0[];
extern Cam_802237a8 D_803849c8;
extern f32 *D_80339b10[3];
extern char D_8038d9e0[];
extern void *sda_m6a54;
extern char *sda_m69c0;
void SpriteEffectsManager_StartBang(void *fx, const V4 *p, int k);
void LightList_StartExplosionFlash(char *o, const V4 &p, f32 t);
s32 WorldSparks_Start(char *o, const V4 *p, int a, int b, void *c, const V4 &v);
}

/* distance band of p from the camera, inlined in all its Xbox users (0x15030d, 0x150549, 0x1506b9, 0x1507f9, 0x150909) */
static inline int camera_distance_band(const V4 *p, int col) {
    if (D_804575a0[0]) {
        return 3;
    }
    f32 dist = (D_803849c8.pos - *p).mag();
    if (dist < D_80339b10[0][col]) {
        return 0;
    }
    if (dist < D_80339b10[1][col]) {
        return 1;
    }
    if (dist < D_80339b10[2][col]) {
        return 2;
    }
    return 3;
}

/* 8021d4f4 on the object at sda_m69c0 + 0x1f8 with a zero vector: the same call in seven Xbox functions of the unit */
static inline void emit_burst(const V4 *p, int n) {
    WorldSparks_Start(sda_m69c0 + 0x1f8, p, n, 1, 0, V4(0.0f, 0.0f, 0.0f));
}

extern "C" void WorldEffects_StartSejanusFireballExplosion(void *receiver, const V4 *p, bool flag) {
    switch (camera_distance_band(p, 0)) {
    case 2:
    case 3:
        SpriteEffectsManager_StartBang(sda_m6a54, p, 6);
    case 0:
    case 1:
        LightList_StartExplosionFlash(D_8038d9e0, *p + V4(0.0f, 0.0f, 0.0f), 0.0f);
        emit_burst(p, 6);
        break;
    }
}

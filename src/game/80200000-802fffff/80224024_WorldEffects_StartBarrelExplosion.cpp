/* WorldEffects_StartBarrelExplosion @ 80224024  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5) */
/* Xbox 0x1508d0 (same unit as 802237a8): the camera distance band on the third threshold of each row (+8), then
   a switch: cases 2 and 3 play 80197dd0 with 2 and fall into case 0 (80197598), which falls into case 1:
   800e0124 on p + V4(0, 1/3, 0) with 1/3, 80211f30 on sda_m69c0 + 0x1b8 with p + V4(0, 1, 0) and the speed,
   fx_spawn 80196b90 with Rng_float() + 1 and Rng_float() * 0.2 + 0.4 (the right-hand argument is drawn first,
   Xbox 0x1509d7..0x150a08), and the zero-vector burst with 2 as in its six siblings. Vector arguments that the
   callees read are taken by reference: the Xbox passes the address of each temporary (0x150997, 0x1509cb).
   ORIGINAL READS UNSET VALUES: the zero vector at sp+0xc gets only x/y/z (802242d0..e8) and 8021d580 reads its
   +0xc (8021d5ac); the two sums keep an unset .w as well. */
/* GC 8018fd10..20 and 80224478..80 pass the receiver at +0x188.
 * 800e0e20 reads the first sum w. With speed and capacity, 80211b74 reads the second.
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

struct Rnd_80224024 {
    u32 seed;
};

struct Cam_80224024 {
    u8 pad0[0x1c];
    V4 pos;
};

extern "C" {
extern void *D_804575a0[];
extern Cam_80224024 D_803849c8;
extern f32 *D_80339b10[3];
extern char D_8038d9e0[];
extern void *sda_m6a54;
extern char *sda_m69c0;
void SpriteEffectsManager_StartBang(void *fx, const V4 *p, int k);
void SpriteEffectsManager_StartDustExplosionSize2(void *fx, const V4 *p);
int ExplosionRings_Start(char *o, const V4 &p, f32 speed);
void SpriteEffectsManager_StartImpactExplosionMode1(void *fx, const V4 *p, f32 a, f32 b);
f32 Rng_float(Rnd_80224024 *r);
extern Rnd_80224024 sda_m6630;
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

extern "C" void WorldEffects_StartBarrelExplosion(void *receiver, const V4 *p, f32 speed) {
    switch (camera_distance_band(p, 2)) {
    case 2:
    case 3:
        SpriteEffectsManager_StartBang(sda_m6a54, p, 2);
    case 0:
        SpriteEffectsManager_StartDustExplosionSize2(sda_m6a54, p);
    case 1: {
        LightList_StartExplosionFlash(D_8038d9e0, *p + V4(0.0f, 1.0f / 3.0f, 0.0f), 1.0f / 3.0f);
        ExplosionRings_Start(sda_m69c0 + 0x1b8, *p + V4(0.0f, 1.0f, 0.0f), speed);
        f32 second = Rng_float(&sda_m6630) * 0.2f + 0.4f;
        f32 first = Rng_float(&sda_m6630) + 1.0f;
        SpriteEffectsManager_StartImpactExplosionMode1(sda_m6a54, p, first, second);
        emit_burst(p, 2);
        break;
    }
    }
}

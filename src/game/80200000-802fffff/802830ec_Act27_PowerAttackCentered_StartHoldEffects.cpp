/* 802830ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act27_PowerAttackCentered_StartHoldEffects; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6)
 * GC 80283140..80283150 and 802833b0..802833c0 index anim_data directly. Signed bone indices reach the map at
 * 802831b8, 80283224, 80283428 and 80283494. GC 8028361c normalizes without testing for zero.
 * GC 802827e0 and 802830ec store pool slots from 80275374 at +0x44 and +0x40. GC 80283f64 releases both via 802755d0. See w6_types.h. */
//CPP
#include "match/ctx.h"

/* The player holds his victim in the centred power attack: starts the effects for that moment, by the weapon in his hand. owner is the attacker. */
/* Written from the Xbox twin, default.xbe 0x82250 (switch on o->[0x6c0], cases 0/0x19, 1, 2, 3 as here):
   - the bone matrix is an array of four V4 (0x823b6..0x823c7: array constructor called with size 0x10, count 4);
   - case 1: p0 is a copy of m[0]; d = m[2] - m[0] through operator- (0x1ad760), then normalised in place by the
     member 0x1ad8b0 (1.0f / length, times x, y, z);
   - case 2: (pos - target pos) * 0.1f through operator- and operator* (0x1ad760, 0x1ad7a0, scale by value);
     the GC build keeps the 0.1 in .sdata (r13 - 0x7b10), so it stays a variable here;
   - spawn() is the Xbox function 0x806a0 (object, bone, vector, 100, colour by value, 1): it tests the position and
     passes everything on with a last 0. 80239b0c has the same pair, col() and emit().
   Grey area: colOf() returns the three colour bytes by value (the GC code makes that copy at 8(r1) and a second one at
   0x10(r1) for the call; the Xbox code reads them through a pointer). The same getter is col() in 80239b0c.
   With the field read directly the same instructions come out, 9 of them in another order or register (97.8).
   The w of both difference vectors is never set by the three-value constructor. */

extern "C" double __frsqrte(double);
extern f32 D_804782E0[16];
static inline void sqrt_ip(f32 *px) {
    f32 x = *px;
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        *px = x * guess;
    } else if (x < 0.0) {
        *px = D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000: if (bits & 0x7fffff) cls = 1; else cls = 2; break;
        case 0: if (bits & 0x7fffff) cls = 5; else cls = 3; break;
        default: cls = 4; break;
        }
        if (cls == 1) *px = D_804782E0[0];
    }
}
static inline f32 Sqrt(f32 s) { sqrt_ip(&s); return s; }
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
    f32 Length() const { return Sqrt(z * z + (x * x + y * y)); }
    void Normalize() { *this *= 1.0f / Length(); }
    void operator*=(f32 k) { x *= k; y *= k; z *= k; }
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
#include "match/anim_clip.h"
struct RGBA { u8 r, g, b, a; };
struct FireColours {
    RGBA first, second;
    FireColours(const RGBA &a, const RGBA &b) {
        second = b; first = a;
        if (first.a > 0x7f) first.a = 0x7f;
        first.a |= 0x80;
    }
};
typedef f32 Mtx[3][4];
struct BoneMatrixRow { Mtx m; f32 pad[4]; };
struct Skeleton {
    u8 pad0[4];
    int bone_count;
    int file_count;
    AnimClip *anim_data[0x184];
    int battle_table;
    int field_620;
    u8 bone_map[0x23];
};
struct Rgb { u8 r, g, b; };
struct PowerAttackCentered {
    ActivityData base; char p10[0x18 - 0x10];
    Character *victim;
    char pad2[0x20];
    f32 power;
    int victimSlot;
    char pad3[4];
    u8 light;
};
extern Mtx D_80454bc0;
extern int D_80351b98[];            /* the place of the body that holds each weapon volume (800591c0) */
f32 sda13_m7b10 = 0.1f;
extern void *g_effects;
extern char *g_world;
extern char D_80455eec[], D_8038d9e0[];
struct PlasmaPool { char d[0x750]; };
extern PlasmaPool D_803d6c24[3];
struct SceneLights { char d[0x106c]; char x106c[0x10]; };
extern SceneLights D_8035a138;
extern "C" {
void Particles_Start(void *, V4 *, f32);
void FlashLight_Start(void *, V4 *, V4 *, int, f32, f32);
int CharacterFires_Start(void *, int, f32, Character *, FireColours *);
void WeaponVolume_world_points_single(int *, f32 *, Mtx *);
void WeaponVolume_world_points(int *, int, f32 *, Mtx *);
void LightList_StartPowerHoldFlash(void *, f32 *, f32);
void WorldSparks_Start(void *, V4 *, int, int, void *, V4 *);
void Plasma_StartStabPower(void *, Character *);
u8 LightList_AddTemporary(void *, V4 *, Rgb *, int, void *, f32, f32);
u8 Effects_IsNearCamera(char *, V4 *);
void SpriteEffectsManager_StartBloodgushColliding(void *, Character *, int, V4 *, int, Rgb, int, int);
}
static inline Mtx *BoneMatrix(Character *character, int place) {
    Mtx *matrix;
    Skeleton *skeleton = character->anim.skeleton;
    if (skeleton == 0) {
        matrix = &D_80454bc0;
    } else {
        s8 mapped = place;
        u8 index = mapped;
        if (mapped < 0x23) index = skeleton->bone_map[mapped];
        if (index >= skeleton->bone_count) index = skeleton->bone_map[0];
        matrix = &((BoneMatrixRow *)character->anim.bone_matrices)[index].m;
    }
    return matrix;
}
enum { OWN_WEAPON = 0x3c };
/* three points along the weapon the clip strikes with, or the one in the hand: tip, middle, end */
static inline void WeaponPoints(Character *character, f32 *points) {
    AnimClip *clip = character->anim.skeleton->anim_data[character->anim.clip_id];
    int volume = clip->meta.impact.type == 1 ? clip->meta.impact.weapon : OWN_WEAPON;
    if (volume == OWN_WEAPON) WeaponVolume_world_points_single(&character->weapon_kind, points, BoneMatrix(character, D_80351b98[character->weapon_kind]));
    else WeaponVolume_world_points(&character->weapon_kind, volume, points, BoneMatrix(character, D_80351b98[volume]));
}
static inline s8 RootBone(Character *character) {
    Skeleton *skeleton = character->anim.skeleton;
    u8 index;
    if (skeleton == 0) {
        index = 0;
    } else {
        index = skeleton->bone_map[0];
        if (index >= skeleton->bone_count) index = skeleton->bone_map[0];
    }
    return index;
}
static inline Rgb GoreColour(const Character *p) { return (*(Rgb *)&p->health.stats->gore_colour_r); }
static inline void Spurt(Character *character, int bone, V4 *velocity, int count, Rgb colour, int flag) {
    if (Effects_IsNearCamera(g_world, &character->pos)) SpriteEffectsManager_StartBloodgushColliding(g_effects, character, bone, velocity, count, colour, flag, 0);
}
/* Character::weapon_kind; 0x19 is not one of the four */
enum { SWORD = 0, SPEAR = 1, AXE = 2, TWIN_SWORDS = 3, WEAPON_25 = 0x19 };
extern "C" void Act27_PowerAttackCentered_StartHoldEffects(PowerAttackCentered *activity) {
    switch (activity->base.owner->weapon_kind) {
    /* sparks, a blue light and a flash on the victim, at the height of the tip of the sword */
    case SWORD:
    case WEAPON_25: {
        V4 weapon[4];
        WeaponPoints(activity->base.owner, (f32 *)weapon);
        {
            V4 place = activity->victim->pos;
            place.y = weapon[0].y;
            Particles_Start(D_80455eec, &place, activity->power);
            {
                static const Rgb blue = {0x80, 0x80, 0xff};
                Rgb colour = blue;
                activity->light = LightList_AddTemporary(D_8038d9e0, &place, &colour, 0, 0, 6.0f, 0.0f);
            }
            {
                V4 colour(200.0f, 200.0f, 250.0f, 128.0f);
                FlashLight_Start(D_8035a138.x106c, &place, &colour, 0x1e, 15.0f, 1.5f);
            }
        }
        break;
    }
    /* the victim glows along its bones (mode 5 of 802738f0), a flash on the spear and sparks from its tip towards its other end */
    case SPEAR: {
        static const RGBA outer = {0x64, 0x64, 0x96, 0x40};
        static const RGBA inner = {0x64, 0x64, 0xff, 0x60};
        static FireColours fireColours(outer, inner);
        V4 weapon[4];
        activity->victimSlot = CharacterFires_Start(g_world + 0x134, 5, -1.0f, activity->victim, &fireColours);
        WeaponPoints(activity->base.owner, (f32 *)weapon);
        LightList_StartPowerHoldFlash(D_8038d9e0, (f32 *)weapon, 1.0f);
        {
            V4 tip = weapon[0];
            V4 alongWeapon = weapon[2] - weapon[0];    /* ORIGINAL READS UNSET VALUE: alongWeapon.w (0x80283538 stfs f31,0x44(r1); f31 never written) */
            alongWeapon.Normalize();
            WorldSparks_Start(g_world + 0x1f8, &tip, 0x14, 0x64, 0, &alongWeapon);
        }
        break;
    }
    /* blood in the colour of the victim, but from the root bone of the attacker and away from the victim */
    case AXE: {
        /* ORIGINAL READS UNSET VALUE: pull.w (0x80283688 stfs f5,0x34(r1); f5 never written) */
        V4 pull = (activity->base.owner->pos - activity->victim->pos) * sda13_m7b10;
        Spurt(activity->base.owner, RootBone(activity->base.owner), &pull, 100, GoreColour(activity->victim), 1);
        break;
    }
    /* lightning */
    case TWIN_SWORDS:
        Plasma_StartStabPower(&D_803d6c24[0], activity->base.owner);
        break;
    }
}

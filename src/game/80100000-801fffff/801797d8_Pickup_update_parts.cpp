/* 801797d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Pickup_update_parts; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"

/* Source shape from the Xbox twin 0x12be30: StopAll(bool) 0x12bdc0 with Stop(i), mark 0x12bc40, vector class calls Normalise 0x1ad8f0, operator* 0x1ad7a0,
   += 0x1ad260, *= 0x1ad2e0, Len 0x1ad980. The square root uses the runtime library's fpclassifyf, which reads *(int *)&x again in each test.
   Pointer pdir: the DOL writes the normalised direction to the stack (stfs to 0x20..0x2c(r1) at 0x80179b50..0x80179b5c) although nothing
   reads it there, so its address was taken; without the pointer those stores are missing (540 words instead of 548). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
extern "C" double __frsqrte(double);
extern f32 D_804782E0[16];
static inline int fpclassifyf(float x) {
    switch (*(int *)&x & 0x7f800000) {
    case 0x7f800000:
        if (*(int *)&x & 0x7fffff) return 1;
        return 2;
    case 0:
        if (*(int *)&x & 0x7fffff) return 5;
        return 3;
    }
    return 4;
}
static inline f32 My_sqrtf(f32 x) {
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        x = (float)(x * guess);
    } else if (x < 0.0) {
        x = D_804782E0[0];
    } else if (fpclassifyf(x) == 1) {
        x = D_804782E0[0];
    }
    return x;
}
/* ORIGINAL READS UNSET VALUE: V4(x,y,z) leaves w unset and it is copied along (DOL stfs f31,0x5c(r1) at 0x80179990, f31 never written); stack copies only (fix for PC port: w = 0 in the constructor). */
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; }
    V4(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    V4 &Normalise() { f32 inv = 1.0f / Len(); *this *= inv; return *this; }
    f32 LenSq() const { return x * x + y * y + z * z; }
    f32 Len() const { return My_sqrtf(LenSq()); }
    V4 &operator+=(const V4 &b) { x += b.x; y += b.y; z += b.z; return *this; }
    V4 &operator*=(const f32 &k) { x *= k; y *= k; z *= k; return *this; }
    f32 &operator[](int i) { if (i == 0) return x; if (i == 1) return y; return z; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
static inline V4 operator-(const V4 &a, const V4 &b) { return V4(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline V4 operator*(const V4 &a, f32 s) { return V4(a.x * s, a.y * s, a.z * s); }
struct Skeleton { char p[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[0x24];
    u8 Map() const { int n = bone_map[6]; if (n >= bone_count) n = bone_map[0]; return n; }
};
/* only the virtual functions of Character; its members are in the shared header */
struct CharacterCalls {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual u8 busy();
};
struct O {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void hit(Character *e);
    char p4[0x14 - 4]; u8 parts; char p15[0x1c - 0x15]; V4 origin; char p2c[0x3c - 0x2c]; u32 life_time;    /* seconds, 0 = for ever */
    char p40[0x50 - 0x40];
    u32 age;        /* frames */
    Character *taker; char p58[0xb1 - 0x58]; u8 launched; u8 attracted; char pb3; V4 pos[3]; V4 vel[3]; f32 attract_time[3]; int effect[3];
    V4 &Pos(int i) { return pos[i]; }
};
extern "C" {
extern f32 sda_m8000;
f32 sda_m7dec = 0.9f;
extern f32 sda_m7528;
extern void *sda_m6a54;
extern f32 D_80360434[];
extern M44 D_803c5e9c;
extern f32 fabsf_ptr(f32 *);
extern void Pickup_start_effects(O *);
extern void Entity_set_enabled(O *, int);
extern void SpriteEffectsManager_RemoveEffect(void *, int *);
extern void SpriteEffectsManager_StartPickupTrail(void *, int);
extern void SpriteEffectsManager_StopPickupTrail(void *, int);
}
static inline M44 *getm(Character *character) {
    if (!character->anim.skeleton) return &D_803c5e9c;
    return &character->anim.bone_matrices[character->anim.skeleton->Map()];
}
static inline f32 Abs(f32 &value) { return fabsf_ptr(&value); }
static inline u32 Bit(int outward) { return 1 << outward; }
/* piece i is drawn to the character from now on, with a trail */
static inline void mark(O *pickup, int i, u32 bit) {
    Character *taker = pickup->taker;
    if (taker) taker->flags23b.b6 = 1;
    if (!(pickup->attracted & bit))
        SpriteEffectsManager_StartPickupTrail(sda_m6a54, pickup->effect[i]);
    pickup->attracted |= bit;
}
static inline void Stop(O *pickup, u32 i) { int *effects = pickup->effect; SpriteEffectsManager_RemoveEffect(sda_m6a54, effects + i); pickup->parts &= ~(1 << i); }
/* takes away all pieces, or with keep only those that are not on their way to the character. True if none is left. */
static inline bool StopAll(O *pickup, bool keep) {
    for (u32 i = 0; i < 3; i++) {
        u32 bit = 1 << i;
        if ((pickup->parts & bit) && (!keep || !(pickup->attracted & bit))) Stop(pickup, i);
    }
    if (!pickup->parts) Entity_set_enabled(pickup, 0);
    return pickup->parts == 0;
}
/* One frame of the up to three pieces of a pickup. They swing round their origin until the character is within 3 units in all three directions (or its
   busy() says no); from then on they fly to it, faster the longer it takes, and count as taken within 1 unit. Pieces that were thrown out (launched) only
   slow down; once all are slow, the place of the first becomes the origin. */
extern "C" void Pickup_update_parts(O *pickup) {
    u32 i;
    V4 apart, wanted, velocity, directionStore, outward;
    if (!pickup->parts) Pickup_start_effects(pickup);
    if (pickup->life_time && (float)pickup->age > (float)pickup->life_time * sda_m8000) {
        if (StopAll(pickup, true)) return;
    }
    for (i = 0; i < 3; i++) {
        if (pickup->parts & (1 << i)) {
            M44 *bone = getm(pickup->taker);
            V4 diff(bone->m[0][3] - pickup->Pos(i).x, bone->m[1][3] - pickup->Pos(i).y, bone->m[2][3] - pickup->Pos(i).z);
            apart = diff;
            apart.x = Abs(apart.x);
            apart.y = Abs(apart.y);
            apart.z = Abs(apart.z);
            u32 bit = Bit(i);
            if (pickup->attracted & bit) {
                pickup->attract_time[i] += D_80360434[1];
                /* the speed grows with the time; each part of the velocity moves toward the wanted one by at most one step */
                f32 speed = pickup->attract_time[i];
                outward = diff;
                V4 *direction = &directionStore;
                *direction = outward.Normalise();
                wanted = *direction * speed;
                velocity = pickup->vel[i];
                f32 goal, value, step;
                step = sda_m8000 * (0.0002f * pickup->attract_time[i]);
                int axis;
                for (axis = 0; axis < 3; axis++) {
                    f32 *current = &velocity[axis];
                    f32 *aim = &wanted[axis];
                    value = *current;
                    goal = *aim;
                    if (value > goal) {
                        if (step <= value - goal) *current = value - step;
                        else *current = goal;
                    } else {
                        if (step <= goal - value) *current = value + step;
                        else *current = goal;
                    }
                }
                pickup->vel[i] = velocity;
                if (!pickup->launched && apart.x < 1.0f && apart.y < 1.0f && apart.z < 1.0f) {
                    pickup->hit(pickup->taker);
                    Stop(pickup, i);
                    if (!pickup->parts) {
                        Entity_set_enabled(pickup, 0);
                        break;
                    }
                }
            } else if (!pickup->launched) {
                if (apart.x < 3.0f && apart.y < 3.0f && apart.z < 3.0f) mark(pickup, i, bit);
                else if (!((CharacterCalls *)pickup->taker)->busy()) mark(pickup, i, bit);
                V4 origin = pickup->origin;
                V4 place = pickup->Pos(i);
                V4 kick;
                if (place.x > origin.x) kick.x = -0.0002f;
                else kick.x = 0.0002f;
                if (place.y > origin.y) kick.y = -0.0002f;
                else kick.y = 0.0002f;
                if (place.z > origin.z) kick.z = -0.0002f;
                else kick.z = 0.0002f;
                pickup->vel[i] += kick;
            }
        }
        pickup->pos[i] += pickup->vel[i];
    }
    if (pickup->launched) {
        u8 moving = 0;
        int j;
        for (j = 0; j < 3; j++) {
            pickup->vel[j] *= sda_m7dec;
            f32 slow = 2.0f * sda_m7528;    /* 2 units a second */
            if (pickup->vel[j].Len() >= slow) moving = 1;
        }
        if (!moving) {
            pickup->launched = 0;
            pickup->origin = pickup->pos[0];
            u32 outward;
            for (outward = 0; outward < 3; outward++) {
                if (pickup->effect[outward] != -1) SpriteEffectsManager_StopPickupTrail(sda_m6a54, pickup->effect[outward]);
            }
        }
    }
}

/* 8021df04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func StandardGib_Start; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

/* A character bursts: pieces of flesh along the bones of the arms, the legs and the trunk, spurts of blood outwards, and twelve recognisable parts of
   the body. They wait for a fifteenth of a second (delay), then 8021db20 moves them for 1.0 to 1.2 seconds. strength scales all speeds. */
// Each random value is added and scaled right after its call (call 0x8021e158, fmadds 0x8021e15c).
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct V3 {
float x, y, z;
V3(float a, float b, float c) : x(a), y(b), z(c) {} };
#define SHARED_OWN_V3
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
struct Colour {
u8 r, g, b, a;
};
struct Rgb {
u8 r, g, b;
};
struct Skeleton {
char p0[4];
int bone_count;
char p8[0x624 - 8];
u8 bone_map[0x24];
};
/* a bone matrix; only its translation is used here */
struct Bone {
char p0[0xc];
float x;
char p10[0xc];
float y;
char p20[0xc];
float z;
char p30[0x10];
};
struct Model {
u32 a, b;
};
/* Names: StandardGib_Update 8021db20 and StandardGibPiece_Init 8021dc70 */
struct Piece {
Model model;
char p8[0x7c - 8];
};
/* SimpleGib of match/gib.h */
struct StandardGib {
char p0[4];
float delay;
float remaining;
float duration;
Piece *pieces;
};
struct BodyPart {
int bone;
int model;
};
extern "C" {
extern int sda_m6630;
float sda_m7c80 = 3.0f;          /* steps from one bone to the next */
extern void *sda_m69c0;
extern void *sda_m6a54;
extern int *D_803399d4[4];       /* the chains of bones, below */
extern BodyPart D_803e03f4[];        /* twelve: a place of the body and the model that falls off there */
extern char D_80359ce0[];        /* the models */
extern f32 D_804782E0[16];
float Rng_float(int *);
Model *Table_get_word(void *, int);
void StandardGibPiece_Init(Piece *, V4 *, V3 *, Colour *, float, float);
u8 Effects_IsNearCamera(void *, const void *);
void SpriteEffectsManager_StartBloodgushGib(void *, const Character *, int, V3 *, int, Rgb);
double __frsqrte(double);
}
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1;
else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5;
else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
static inline u8 BoneIndex(Skeleton *skeleton, int place) {
    u8 index;
    s8 mapped;
    if (skeleton == 0) return 0;
    mapped = place;
    index = mapped;
    if (mapped < 0x23) index = skeleton->bone_map[mapped];
    if (index >= skeleton->bone_count) index = skeleton->bone_map[0];
    return index;
}
static inline void set4(V4 *v, float x, float y, float z, float w) {
v->x = x;
v->y = y;
v->z = z;
v->w = w;
}
static inline void set3(V3 *v, float x, float y, float z) {
v->x = x;
v->y = y;
v->z = z;
}
static inline void sub3(V3 *r, const V3 *a, const V3 *b) {
r->x = a->x - b->x;
r->y = a->y - b->y;
r->z = a->z - b->z;
}
static inline float sq(float v) { return v * v; }
static inline float len2(V4 *v) { return sq(v->z) + (sq(v->x) + sq(v->y)); }
static inline void scl(V4 *d, float k) { d->x *= k; d->y *= k; d->z *= k; }
static inline V4 *norm(V4 *d) { scl(d, 1.0f / My_sqrtf(len2(d))); return d; }
static inline Rgb GoreColour(const Character *character) { return (*(Rgb *)&character->health.stats->gore_colour_r); }
static inline void Spurt(const Character *character, int bone, V4 *velocity, V3 *direction, float speed, int count) {
    Rgb colour = GoreColour(character);
    set3((V3 *)velocity, direction->x * speed, direction->y * speed, direction->z * speed);
    if (Effects_IsNearCamera(sda_m69c0, &character->pos)) SpriteEffectsManager_StartBloodgushGib(sda_m6a54, character, bone, (V3 *)velocity, count, colour);
}
static inline Bone *bone(const Character *p, int i) { return &((Bone *const)p->anim.bone_matrices)[i]; }
static inline void stepTo(V3 *d, const V3 *a, const V3 *b, float k, float &x, float &y, float &z) { sub3(d, a, b); z = d->z * k; y = d->y * k; x = d->x * k; }
static inline int slotAt(u32 i) { return D_803e03f4[i].bone; }
static inline const V3 *at(V3 *v, const Bone *e) { set3(v, e->x, e->y, e->z); return v; }
static inline const V3 *at4(V4 *v, const Bone *e, float w) { set4(v, e->x, e->y, e->z, w); return (V3 *)v; }
#define PI 3.1415927f
#define TWO_PI (PI + PI)
enum { BODY_PARTS = 12, END_OF_CHAIN = -1 };
extern "C" void StandardGib_Start(StandardGib *gib, const Character *character, float strength) {
    u8 greenMask;
    int *chain;
    Skeleton *skeleton;
    int count;
    u8 redMask;
    int link;
    int nextBone;
    int steps;
    int step;
    int list;
    float stepX;
    float stepY;
    float stepZ;
    float middleX;
    float middleY;
    float middleZ;
    float sideRange;
    float upRange;
    float sideLow;
    float upLow;
    float unset, unset2, unset3;   /* ORIGINAL READS UNSET VALUE: never written, copied to place.w / outwards[3] / partPlace.w (DOL lfs 0x8021e0b8, 0x8021e270, 0x8021e554; fix for PC port) */
    float upHigh;
    float sideHigh;
    Bone *matrices;
    Bone *middle;
    u32 greenBlood;
    V4 place;
    V4 velocity;
    V4 partPlace;
    V4 partVelocity;
    V4 way;
    V4 nextPlace;
    V4 spurtVelocity;
    float outwards[4];
    /* speeds: sideways -1.5 to 1.5, upwards 2 to 3. The bone at place 4 counts as the middle of the body. */
    gib->remaining = 0.0f;
    greenBlood = (character->kind_flags & 8) >> 3;
    matrices = ((Bone *const)character->anim.bone_matrices);
    gib->delay = 0.0666666030883789f;      /* 1/15 */
    middle = &matrices[(s8)BoneIndex(character->anim.skeleton, 4)];
    sideLow = -1.5f * strength;
    upLow = 2.0f * strength;
    upHigh = 3.0f * strength;
    sideHigh = 1.5f * strength;
    sideRange = sideHigh - sideLow;
    upRange = upHigh - upLow;
    redMask = greenBlood ? 0 : 0xff;
    greenMask = greenBlood ? 0xff : 0;
    middleX = middle->x;
    middleY = middle->y;
    middleZ = middle->z;
    /* flesh: three pieces from the first bone to the second, two for every further link */
    for (list = 0, count = 0; (chain = D_803399d4[list]) != 0; list++) {
        for (link = 0; chain[link + 1] != END_OF_CHAIN; link++) {
            Bone *from;
            steps = 3;
            from = bone(character, chain[link]);
            stepTo((V3 *)&way, at((V3 *)&nextPlace, bone(character, nextBone = chain[link + 1])), at4(&place, from, unset), 1.0f / sda_m7c80, stepX, stepY, stepZ);
            if (link != 0) {
                place.x += stepX;
                steps = 2;
                place.y += stepY;
                place.z += stepZ;
            }
            for (step = 0; step < steps; step++) {
                float scale;
                u8 shade;
                scale = (2.0f - 0.5f) * Rng_float(&sda_m6630) + 0.5f;
                set3((V3 *)&velocity, sideRange * Rng_float(&sda_m6630) + sideLow, upRange * Rng_float(&sda_m6630) + upLow, sideRange * Rng_float(&sda_m6630) + sideLow);
                /* red, or green for those whose kind has the flag 8 */
                shade = (int)((80.0f - 48.0f) * Rng_float(&sda_m6630) + 48.0f);
                Colour colour = {0, 0, 0, 0x80};
                colour.r = shade & redMask;
                colour.g = shade & greenMask;
                StandardGibPiece_Init(&gib->pieces[count], &place, (V3 *)&velocity, &colour, scale, TWO_PI * Rng_float(&sda_m6630) + -PI);
                /* at the end of every second link blood spurts away from the middle of the body */
                if ((link & 1) && step == steps - 1) {
                    u8 atMiddle = 0;
                    if (place.x == middleX && place.y == middleY && place.z == middleZ) atMiddle = 1;
                    if (!atMiddle) {
                        set4((V4 *)outwards, place.x - middleX, place.y - middleY, place.z - middleZ, unset2);
                        norm((V4 *)outwards);
                        V3 spurt(((V4 *)outwards)->x, ((V4 *)outwards)->y, ((V4 *)outwards)->z);
                        spurt.x *= (3.0f + Rng_float(&sda_m6630));
                        spurt.y *= (2.0f * Rng_float(&sda_m6630) + 6.0f);
                        spurt.z *= (3.0f + Rng_float(&sda_m6630));
                        Spurt(character, nextBone, &spurtVelocity, &spurt, strength, 8);
                    }
                }
                place.x += stepX;
                place.y += stepY;
                place.z += stepZ;
                count++;
            }
        }
    }
    {
        /* the parts of the body, in their own colours; the first one flies highest */
        Colour grey = {0x80, 0x80, 0x80, 0x80};
        skeleton = character->anim.skeleton;
        for (int part = 0; part < BODY_PARTS; part++) {
            float scale;
            Bone *bone;
            gib->pieces[count].model = *Table_get_word(D_80359ce0 + 0x18, D_803e03f4[part].model);
            bone = &((Bone *const)character->anim.bone_matrices)[(s8)BoneIndex(skeleton, slotAt(part))];
            set4(&partPlace, bone->x, bone->y, bone->z, unset3);
            scale = (1.2f - 1.0f) * Rng_float(&sda_m6630) + 1.0f;
            set3((V3 *)&partVelocity, sideRange * Rng_float(&sda_m6630) + sideLow, upRange * Rng_float(&sda_m6630) + upLow, sideRange * Rng_float(&sda_m6630) + sideLow);
            if (part == 0) partVelocity.y *= 1.4f;
            StandardGibPiece_Init(&gib->pieces[count], &partPlace, (V3 *)&partVelocity, &grey, scale, TWO_PI * Rng_float(&sda_m6630) + -PI);
            count++;
        }
    }
    {
        float duration = (1.2f - 1.0f) * Rng_float(&sda_m6630) + 1.0f;
        gib->remaining = duration;
        gib->duration = duration;
    }
}

/* the bones between which the pieces lie: lists that end with -1 */
static const int D_80307a40[7] = { 9, 8, 7, 10, 11, 12, -1 };
static const int D_80307a5c[7] = { 3, 2, 1, 13, 14, 15, -1 };
static const int D_80307a78[4] = { 0, 4, 5, -1 };
int *D_803399d4[4] = { (int *)D_80307a40, (int *)D_80307a5c, (int *)D_80307a78, 0 };

/* 801a0c4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FireballEffect_UpdateSmoke; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6)
   The material names of this effect are app_fire with 32 sprites and app_smoke with 64 (table 0x80300978, read by 0x8019f480).
   followed (settings there) and bone_matrices: 0x801a00f8. angle: 0x80220e98 turns the sprite by it. strength is the result of 0x80199c64 on +0x344. */
//CPP
#include "match/ctx.h"

/* The smoke of a fireball: new clouds on the way it has made since the last step, one every look->spacing, and then one step of all of them. A cloud
   grows all its life, appears in the first quarter of it and fades in the rest. Returns whether any is left. */
struct Vector { float x, y, z, w; Vector(float a, float b, float c) : x(a), y(b), z(c) {} };
typedef float f32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
extern "C" double __frsqrte(double);
extern f32 D_804782E0[16];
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
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}

struct V4 { f32 x, y, z, w; };
static inline f32 sq(f32 v) { return v * v; }
static inline f32 mag(const V4 *v) { return My_sqrtf(sq(v->x) + sq(v->y) + sq(v->z)); }
struct RoundedV3 { f32 x, y, z; RoundedV3(double a, double b, double c) : x(a), y(b), z(c) {} };
static inline int RoundToInt(f32 x) { return x >= 0.0f ? (int)(0.5f + x) : (int)(x - 0.5f); }
static inline void set3(V4 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
typedef struct { f32 m[4][4]; } Mtx;
typedef struct { f32 x, y, z; u32 size; } SpritePoint;
typedef struct { SpritePoint ent[16]; u32 uv[16]; u8 col[16][4]; u8 angle[16]; } SpritePage;
typedef struct { SpritePage *page; u16 key; u16 slot; } SpriteRef;
typedef struct { s8 life; s8 startLife; char p2[2]; SpriteRef *sprite; } Smoke;
typedef struct { u8 r, g, b, a; } Colour;
typedef struct { u8 x0; u8 smokeLife; char p2[2]; u16 smokeSize; u16 smokeGrowth; char p8[4]; f32 spacing; } FireballLook;
typedef struct { char p[0x18c]; Mtx *bone_matrices; } BoneOwner;
typedef struct {
    u8 stopped; char p1[3]; char *pool; int look; char pc[4]; V4 *followed; BoneOwner *character; int bone; char p1c[4]; u32 smokes; char p24[0x124 - 0x24];
    Smoke smoke[64]; char p324[0x344 - 0x324]; f32 strength; char p348[0x360 - 0x348]; f32 smoke_x, smoke_y, smoke_z; u32 next_smoke;
} FireballEffect;
typedef struct { char p[0x124]; Smoke smoke; } SmokeAt;
extern FireballLook D_80300988[];
extern int sda_m6630;
extern const Colour sda2_m51c8 = { 0, 0, 0, 64 };
extern "C" {
int Rng_range(int *, int, int);
f32 Rng_float(int *);
void PageTable_AddUse(char *, SpriteRef *);
void PageTable_RemoveUse(char *, SpriteRef *);
}
enum { CLOUDS = 64, UNUSED = 0xffffffff };
#define DENSEST 20.0f        /* alpha of a cloud at its strongest */
extern "C" bool FireballEffect_UpdateSmoke(FireballEffect *effect) {
    f32 fade;
    f32 wayY;
    f32 wayX;
    f32 distance;
    f32 wayZ;
    f32 unset;   /* ORIGINAL READS UNSET VALUE: unset is never written; stored to direction->w / directionCopy->w below (DOL stores a never-set FPR; fix for PC port) */
    f32 step;
    f32 stepX;
    f32 stepY;
    f32 lifeSpread;
    f32 stepZ;
    f32 placeX;
    f32 placeY;
    f32 placeZ;
    f32 scale;
    f32 sizeSpread;
    f32 base;
    f32 span;

    V4 positionStore;
    V4 *position;
    FireballLook *look;
    int count;
    /* it follows a place, or else a bone */
    if (effect->followed) {
        V4 *followed = effect->followed;
        position = &positionStore;
        position->x = followed->x;
        position->y = followed->y;
        position->z = followed->z;
        position->w = followed->w;
    } else {
        position = &positionStore;
        Mtx *bone = &effect->character->bone_matrices[effect->bone];
        set3(position, bone->m[0][3], bone->m[1][3], bone->m[2][3]);
    }
    Vector way(position->x - effect->smoke_x, position->y - effect->smoke_y, position->z - effect->smoke_z);
    wayY = way.y;
    wayX = way.x;
    wayZ = way.z;
    distance = My_sqrtf(wayX * wayX + wayY * wayY + wayZ * wayZ);
    look = &D_80300988[effect->look];
    {
        u32 wanted;
        if (effect->stopped) {
            wanted = 0;
        } else {
            wanted = (int)(distance / look->spacing);
        }
        count = wanted;
        if (wanted > CLOUDS) {
            count = CLOUDS;
        }
    }
    if (count != 0) {
        u8 angle = Rng_range(&sda_m6630, 0, 0xff);
        u8 grey = Rng_range(&sda_m6630, 25, 65);
        step = distance / (f32)count;
        u8 life;
        u32 size;
        {
            V4 directionCopyStore;
            V4 directionStore;
            V4 *directionCopy = &directionCopyStore;
            V4 *direction = &directionStore;
            direction->x = wayX;
            direction->y = wayY;
            direction->z = wayZ;
            direction->w = unset;
            scale = 1.0f / mag(direction);
            direction->x = direction->x * scale;
            direction->y = direction->y * scale;
            direction->z *= scale;
            directionCopy->x = direction->x;
            directionCopy->y = direction->y;
            directionCopy->z = direction->z;
            directionCopy->w = direction->w;
            {
                RoundedV3 rounded(direction->x, direction->y, direction->z);
                stepX = rounded.x * step;
                stepY = rounded.y * step;
                stepZ = rounded.z * step;
            }
        }
        u32 next;
        /* life and size vary by a quarter; all clouds of one step are alike */
        lifeSpread = 0.25f * (f32)look->smokeLife;
        sizeSpread = 0.25f * (f32)look->smokeSize;
        Rng_float(&sda_m6630);
        {
            Colour colour = sda2_m51c8;
            placeX = effect->smoke_x;
            placeY = effect->smoke_y;
            placeZ = effect->smoke_z;
            colour.r = grey;
            colour.g = grey;
            colour.b = grey;
            next = effect->next_smoke;
            life = look->smokeLife + RoundToInt(2.0f * lifeSpread * Rng_float(&sda_m6630) + -lifeSpread);
            {
                u32 side = look->smokeSize + RoundToInt(2.0f * sizeSpread * Rng_float(&sda_m6630) + -sizeSpread);
                side |= side << 16;
                size = side;
            }
            int i;
            for (i = 0; i < count; i ++) {
                SmokeAt *cloud;
                SpriteRef *sprite;
                SpritePoint *point;
                bool used;
                placeX = placeX + stepX;
                placeY += stepY;
                placeZ += stepZ;
                cloud = (SmokeAt *)((char *)effect + next * 8);
                cloud->smoke.startLife = life;
                cloud->smoke.life = life;
                sprite = cloud->smoke.sprite;
                point = &sprite->page->ent[sprite->slot];
                used = point->size != UNUSED;
                point->x = placeX;
                point->y = placeY;
                point->z = placeZ;
                point->size = size;
                *(u8 *)((char *)sprite->page->angle + sprite->slot * (int)sizeof(u8)) = angle;
                {
                    Colour *colourOut = (Colour *)((char *)sprite->page->col + sprite->slot * (int)sizeof(Colour));
                    *colourOut = colour;
                }
                if (!used) {
                    effect->smokes++;
                    PageTable_AddUse(effect->pool + 0xc, cloud->smoke.sprite);
                }
                if (++next >= CLOUDS) {
                    next = 0;
                }
            }
        }
        effect->smoke_x = placeX;
        effect->smoke_y = placeY;
        effect->smoke_z = placeZ;
        effect->next_smoke = next;
    }
    {
        base = (f32)look->smokeSize;
        span = (f32)look->smokeGrowth;
        fade = effect->strength;
        u32 left = effect->smokes;
        u32 j;
        for (j = 0; j < CLOUDS && left != 0; j ++) {
            SpriteRef *sprite;
            SmokeAt *smoke;
            smoke = (SmokeAt *)((char *)effect + j * 8);
            sprite = smoke->smoke.sprite;
            if (sprite->page->ent[sprite->slot].size != UNUSED) {
                left--;
                bool used;
                if (--smoke->smoke.life <= 0) {
                    sprite->page->ent[sprite->slot].size = UNUSED;
                    used = false;
                } else {
                    int side = RoundToInt(span * (1.0f - (f32)smoke->smoke.life / (f32)smoke->smoke.startLife) + base);
                    s8 startLife;
                    int fadeStart;
                    sprite->page->ent[sprite->slot].size = side | side << 16;
                    startLife = smoke->smoke.startLife;
                    fadeStart = startLife - (startLife >> 2);
                    if (smoke->smoke.life > fadeStart) {
                        ((Colour *)((char *)sprite->page->col + sprite->slot * (int)sizeof(Colour)))->a = RoundToInt(fade * ((DENSEST / (f32)(startLife >> 2)) * (f32)(startLife - smoke->smoke.life)));
                    } else {
                        ((Colour *)((char *)sprite->page->col + sprite->slot * (int)sizeof(Colour)))->a = RoundToInt(fade * ((f32)smoke->smoke.life * (DENSEST / (f32)fadeStart)));
                    }
                    used = true;
                }
                {
                    if (!used) {
                        effect->smokes--;
                        PageTable_RemoveUse(effect->pool + 0xc, smoke->smoke.sprite);
                    }
                }
            }
        }
    }
    return effect->smokes != 0;
}

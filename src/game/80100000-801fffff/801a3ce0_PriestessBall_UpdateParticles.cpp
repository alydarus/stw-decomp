/* 801a3ce0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PriestessBall_UpdateParticles; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

/* The trail of the priestess' ball: new sprites on the way it has made since the last step, one every `spacing` (at least one while it flies), then one
 * step of all sprites: they grow and turn for 2 to 4 steps and fade. Returns whether any is left. */
struct Vector { float x, y, z, w; Vector(float a, float b, float c) : x(a), y(b), z(c) {} };
typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef short s16;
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

enum { UNUSED = 0xffffffff, PARTICLES = 128, IN_TURN = 121, MOST_TRIES = 10 };
typedef union { u32 u; f32 f; } SizeWord;
struct V4 { f32 x, y, z, w; };
static inline f32 sq(f32 v) { return v * v; }
static inline f32 mag(const V4 *v) { return My_sqrtf(sq(v->x) + sq(v->y) + sq(v->z)); }
struct RoundedV3 { f32 x, y, z; RoundedV3(double a, double b, double c) : x(a), y(b), z(c) {} };
typedef struct { f32 x, y, z; SizeWord size; } SpritePoint;    /* width and height in one word, UNUSED: no sprite here */
typedef struct { SpritePoint ent[16]; u32 frame[16]; u8 col[16][4]; u8 angle[16]; } SpritePage;
typedef struct { SpritePage *page; u16 key; u16 slot; } SpriteRef;
/* Names: PriestessSprite_StepAlpha, _StepSize and _StepAngle (801a4620, 801a4580, 801a45d0) add a step and carry what is
   left of it to the next frame; key and sheet as in SpriteStore_AllocSprite and SpriteSheet_GetFrameRect. */
typedef struct { u8 fading; char p1[3]; int left; int life; char pc[4]; u8 alpha; char p11[3]; f32 alphaStep, alphaRest, sizeStep, sizeRest, angleStep, angleRest; } Particle;
typedef struct {
    char p0[4]; u8 stopped; char p5[0x1c - 5]; f32 spacing; char p20[4]; f32 size; char p28[4]; int alive; char p30[0x10];
    Particle particles[PARTICLES]; SpriteRef *sprites[PARTICLES]; int order[PARTICLES]; char p1a40[0x24]; f32 fade; char p1a68[8]; V4 pos; V4 start; u32 next; void *sheet;
} PriestessBall;
typedef struct { u8 r, g, b, a; } Colour;
extern int sda_m6630;
extern "C" {
V4 *PriestessBall_GetPosition(PriestessBall *);
int Rng_range(int *, int, int);
f32 Rng_float(int *);
void SpriteSheet_GetFrameRect(void *, int, u32 *);
int PriestessSprite_StepSize(Particle *);
u8 PriestessSprite_StepAlpha(Particle *);
u8 PriestessSprite_FadeAlpha(Particle *);
u8 PriestessSprite_StepAngle(Particle *);
}
extern "C" bool PriestessBall_UpdateParticles(PriestessBall *ball) {
    f32 fade;
    SpriteRef *sprite; Particle *particle;
    f32 distance;
    f32 step;
    int wanted;
    int count;
    int i;
    V4 stepWay;
    V4 place;
    V4 *position = PriestessBall_GetPosition(ball);
    Vector way(position->x - ball->pos.x, position->y - ball->pos.y, position->z - ball->pos.z);
    distance = My_sqrtf(way.x * way.x + way.y * way.y + way.z * way.z);
    if (ball->stopped) {
        wanted = 0;
    } else {
        wanted = (int)(distance / ball->spacing);
    }
    count = wanted;
    position = PriestessBall_GetPosition(ball);
    /* the distance from the start, which nobody uses */
    {
        f32 fromStartX, fromStartY, fromStartZ;
        fromStartY = position->y - ball->start.y;
        fromStartX = position->x - ball->start.x;
        fromStartZ = position->z - ball->start.z;
        My_sqrtf(fromStartZ * fromStartZ + (fromStartX * fromStartX + fromStartY * fromStartY));
    }
    u8 stopped = ball->stopped;
    if (wanted == 0 && !stopped) {
        count = 1;
    }
    step = distance / (f32)count;
    {
        V4 point;
        V4 *directionCopy = &point;
        V4 directionStore;
        V4 *direction = &directionStore;
        f32 scale;
        direction->x = way.x;
        direction->y = way.y;
        direction->z = way.z;
        direction->w = way.w; /* ORIGINAL READS UNSET VALUE: way.w is never set; the DOL stores the saved f27 to direction->w (fix for PC port) */
        scale = 1.0f / mag(direction);
        direction->x = direction->x * scale;
        direction->y = direction->y * scale;
        direction->z = direction->z * scale;
        directionCopy->x = direction->x;
        directionCopy->y = direction->y;
        directionCopy->z = direction->z;
        directionCopy->w = direction->w;
        {
            RoundedV3 rounded(direction->x, direction->y, direction->z);
            stepWay.x = rounded.x * step;
            stepWay.y = rounded.y * step;
            stepWay.z = rounded.z * step;
        }
    }
    place = ball->pos;
    for (i = 0; i < count; i++) {
        Colour colour = { 0x2d, 0x19, 0x2d, 0x80 };     /* dark violet */
        int life = Rng_range(&sda_m6630, 2, 4);
        f32 perStep = 1.0f / (f32)life;
        int size = (ball->size * (f32)Rng_range(&sda_m6630, 30, 50));
        f32 alphaStep = perStep * -128.0f;
        SizeWord sizeWord;
        u8 angle;
        f32 sizeStep;
        f32 angleStep;
        int tries;
        SpriteRef *sprite;
        sizeWord.u = size << 16 | size;
        sizeStep = perStep * (f32)(300 - size);
        angle = Rng_range(&sda_m6630, 0, 0xff);
        angleStep = 3.0f * Rng_float(&sda_m6630);
        place.x = place.x + stepWay.x;
        place.y += stepWay.y;
        place.z += stepWay.z;
        tries = 0;
        /* the next sprite that is not in use; after ten tries one in use is taken over */
        sprite = *(SpriteRef **)((char *)ball->sprites + ball->order[ball->next] * (int)sizeof(SpriteRef *));
        {
            SpritePoint *point;
            while ((point = &sprite->page->ent[sprite->slot])->size.u != UNUSED) {
                if (MOST_TRIES <= ++tries) {
                    break;
                }
                if (++ball->next >= IN_TURN) {
                    ball->next = 0;
                }
                sprite = *(SpriteRef **)((char *)ball->sprites + ball->order[ball->next] * (int)sizeof(SpriteRef *));
            }
            if (point->size.u == UNUSED) {
                ball->alive++;
            }
        }
        {
            SpritePoint *point = &sprite->page->ent[sprite->slot];
            point->x = place.x;
            point->y = place.y;
            point->z = place.z;
        }
        sprite->page->ent[sprite->slot].size.f = sizeWord.f;
        *(u8 *)((char *)sprite->page->angle + sprite->slot * (int)sizeof(u8)) = angle;
        {
            Colour *colourOut = (Colour *)((char *)sprite->page->col + sprite->slot * (int)sizeof(Colour));
            colourOut->r = colour.r;
            colourOut->g = colour.g;
            colourOut->b = colour.b;
            colourOut->a = colour.a;
        }
        {
            void *sheet = ball->sheet;
            int picture = Rng_range(&sda_m6630, 0, 2);
            SpriteSheet_GetFrameRect(sheet, picture, (u32 *)((char *)sprite->page->frame + sprite->slot * (int)sizeof(u32)));
        }
        {
            Particle *particle = (Particle *)((char *)ball->particles + ball->next * (int)sizeof(Particle));
            particle->fading = 0;
            particle->alpha = colour.a;
            particle->alphaStep = alphaStep;
            particle->alphaRest = 0.0f;
            particle->sizeStep = sizeStep;
            particle->sizeRest = 0.0f;
            particle->angleStep = (angle & 1) ? angleStep : -angleStep;
            particle->angleRest = 0.0f;
            particle->left = life;
            particle->life = life;
        }
        if (IN_TURN <= ++ball->next) {
            ball->next = 0;
        }
        ball->pos.x = place.x;
        ball->pos.y = place.y;
        ball->pos.z = place.z;
        ball->pos.w = place.w;
    }
    /* one step of them all. A sprite is square, so one number is its width and its height. */
    {
        int left = ball->alive;
        u32 j;
        for (j = 0; j < PARTICLES - 1 && left != 0; j++) {
            sprite = *(SpriteRef **)((char *)ball->sprites + ball->order[j] * (int)sizeof(SpriteRef *));
            if (sprite->page->ent[sprite->slot].size.u != UNUSED) {
                particle = (Particle *)((char *)ball->particles + j * (int)sizeof(Particle));
                int stepsLeft;
                left--;
                stepsLeft = --particle->left;
                if (stepsLeft <= 0) {
                    sprite->page->ent[sprite->slot].size.u = UNUSED;
                    ball->alive--;
                } else {
                    int growth = PriestessSprite_StepSize(particle);
                    SizeWord *word = &sprite->page->ent[sprite->slot].size;
                    SizeWord newSize;
                    u32 side = (s16)(growth + (word->u >> 16));
                    Colour *colourOut;
                    newSize.u = side | side << 16;
                    word->f = newSize.f;
                    colourOut = (Colour *)((char *)sprite->page->col + sprite->slot * (int)sizeof(Colour));
                    if (particle->fading) {
                        fade = ball->fade;
                        f32 alpha = PriestessSprite_FadeAlpha(particle);
                        colourOut->a = (int)(alpha * fade);
                    } else {
                        fade = ball->fade;
                        f32 alpha = PriestessSprite_StepAlpha(particle);
                        int added = (int)(alpha * fade);
                        colourOut->a += (u8)added;
                    }
                    {
                        u8 oldAngle = *(u8 *)((char *)sprite->page->angle + sprite->slot * (int)sizeof(u8));
                        *(u8 *)((char *)sprite->page->angle + sprite->slot * (int)sizeof(u8)) = PriestessSprite_StepAngle(particle) + oldAngle;
                    }
                }
            }
        }
    }
    return ball->alive != 0;
}

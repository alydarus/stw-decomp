/* 802474bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraGib_Start; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

/* A head of the hydra bursts: 15 pieces of flesh on five rings round the bone (counts 8030bd3c, radii 8030bd28), each with a speed of 5 to 10 away
   from it, then ten pieces with a model of their own. Blood spurts after the pieces of the outermost ring. 80247fb4 moves them.
   Rand(hi) draws from 0 to hi; the three random turns use it. Same kind of helper: rs(k) in matched 80239b0c (k * fn_80206100).
   The w of place/velocity/partPlace/partVelocity is never set, as in the DOL (see the note in the function). */

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct V3 { float x, y, z; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 &operator=(const V3 &v) { x = v.x; y = v.y; z = v.z; return *this; }
    V4 &operator*=(f32 k) { x *= k; y *= k; z *= k; return *this; }
};
#define SHARED_OWN_V3
#define SHARED_OWN_V4
#include "match/gib.h"
static inline V3 operator*(const V4 &v, f32 k) { return V3(v.x * k, v.y * k, v.z * k); }
typedef GibColour Colour;
struct Rgb { u8 r, g, b; };
typedef GibModel GibModel;
extern "C" double __frsqrte(double);
extern f32 D_804782E0[16];
extern "C" int sda_m6630;
extern "C" char *sda_m69c0;
extern "C" char *sda_m6a54;
extern "C" { extern const f32 D_8030bd28[5] = { 1.0f, 0.8f, 0.6f, 0.4f, 0.2f }; }
extern "C" { extern const int D_8030bd3c[5] = { 5, 4, 3, 2, 1 }; }
extern "C" char D_80359ce0[];
extern "C" f32 Rng_float(int *);
extern "C" int Rng_range(int *, int, int);
extern "C" GibModel *Table_get_word(void *, int);
extern "C" u8 Effects_IsNearCamera(char *, V4 *);
extern "C" void SpriteEffectsManager_StartBloodgushGib(char *, Character *, int, V4 *, short, Rgb);
extern "C" double cos(double);
extern "C" double sin(double);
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
static inline f32 Random(void) { return Rng_float(&sda_m6630); }
static inline f32 Rand(f32 hi) { return Rng_float(&sda_m6630) * hi; }
static inline int RoundToInt(f32 q) { if (q >= 0.0f) return (int)(0.5f + q); return (int)(q - 0.5f); }
static inline float wrap(float a) {
    f32 q = a / 6.2831855f;
    return a - 6.2831855f * RoundToInt(q);
}
static inline f32 Cos(f32 a) { return cos(a); }
static inline f32 Sin(f32 a) { return sin(a); }
static inline void RotateY(V4 *v, f32 a) {
    float ox = v->x;
    float c = Cos(a);
    float s = Sin(a);
    v->x = v->x * c + v->z * s;
    v->z = ox * -s + v->z * c;
}
static inline void Transform(V4 *o, const M44 *m, const V4 *v) {
    float z = m->m[2][3]; float y = m->m[1][3]; float x = m->m[0][3];
    z += v->z * m->m[2][2] + (v->x * m->m[2][0] + v->y * m->m[2][1]);
    y += v->z * m->m[1][2] + (v->x * m->m[1][0] + v->y * m->m[1][1]);
    x += v->z * m->m[0][2] + (v->x * m->m[0][0] + v->y * m->m[0][1]);
    o->x = x; o->y = y; o->z = z;
}

static inline void CopyV4(V4 *d, V4 *s) { d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }
static inline void SetColour(BodyGibPiece *e, Colour c) { e->colour.r = c.r; e->colour.g = c.g; e->colour.b = c.b; e->colour.a = c.a; }
static inline void Spurt(Character *a, int b, V4 *v, Rgb c) { if (Effects_IsNearCamera(sda_m69c0, &a->pos)) SpriteEffectsManager_StartBloodgushGib(sda_m6a54, a, b, v, 8, c); }
static inline u8 IsAtBone(const V4 *a, const M44 *m) {
    u8 r = 0;
    if (a->x == m->m[0][3] && a->y == m->m[1][3] && a->z == m->m[2][3]) r = 1;
    return r;
}
static inline f32 Mag2(const V4 *v) {
    f32 xx = v->x * v->x;
    f32 yy = v->y * v->y;
    f32 zz = v->z * v->z;
    return zz + (xx + yy);
}
static inline void Direction(V4 *o, const V4 *d) {
    V4 n;
    V4 *p = &n;
    p->x = d->x; p->y = d->y; p->z = d->z; p->w = d->w;
    float inv = 1.0f / My_sqrtf(Mag2(p));
    p->x *= inv;
    p->y *= inv;
    p->z *= inv;
    o->x = p->x;
    o->y = p->y;
    o->z = p->z;
}

enum { RINGS = 5, PARTS = 10 };
enum { FIRST_PART_MODEL = 0x44, LAST_PART_MODEL = 0x47 };     /* in D_80359ce0 */
#define PI 3.1415927f
#define TWO_PI 6.2831855f
extern "C" void HydraGib_Start(BodyGib *gib, Character *character, int bone, float strength) {
    /* ORIGINAL READS UNSET VALUE: place.w / velocity.w / partPlace.w / partVelocity.w are never written but copied to piece->pos.w / piece->velocity.w (DOL lfs 0x100 / 0xfc / 0xf8 / 0xf4 (r1), slots never stored; fix for PC port) */
    V4 place;
    V4 velocity;
    V4 partPlace;
    V4 partVelocity;
    M44 matrix = character->anim.bone_matrices[bone];
    int count = 0;
    int ring;
    int n;
    for (ring = 0; ring < RINGS; ring++) {
        float radius = D_8030bd28[ring];
        float angle = 0.0f;
        /* one step more than there are pieces, so one direction stays empty */
        float step = TWO_PI / (float)(D_8030bd3c[ring] + 1);
        for (n = 0; n < D_8030bd3c[ring]; n++) {
            BodyGibPiece *piece;
            V4 onRing;
            onRing.x = 0.0f;
            onRing.y = 0.0f;
            onRing.z = radius;
            RotateY(&onRing, wrap(angle));
            Transform(&place, &matrix, &onRing);
            CopyV4(&gib->pieces[count].pos, &place);
            piece = &gib->pieces[count];
            piece->scale = 7.0f * Random() + 1.0f;
            /* away from the bone; straight to one corner if the piece lies exactly on it */
            velocity = V3(1.0f, 1.0f, 1.0f);
            if (!IsAtBone(&place, &matrix)) {
                V4 way;
                V4 *wayPointer = &way;
                wayPointer->x = place.x - matrix.m[0][3];
                wayPointer->y = place.y - matrix.m[1][3];
                wayPointer->z = place.z - matrix.m[2][3];
                Direction(&velocity, wayPointer);
            }
            {
                float speed = 5.0f * Random() + 5.0f;
                velocity *= speed;
            }
            velocity = velocity * strength;
            CopyV4(&gib->pieces[count].velocity, &velocity);
            gib->pieces[count].drag = 0.99f;
            piece = &gib->pieces[count];
            piece->life = 2.0f + Random();
            Random();       /* drawn and not used */
            {
                Rgb dark = { 0x26, 0, 0 };
                Colour colour = { 0, 0, 0, 0x80 };
                colour.r = dark.r;
                colour.g = dark.g;
                colour.b = dark.b;
                piece = &gib->pieces[count];
                SetColour(piece, colour);
                gib->pieces[count].start_colour = colour;
                piece = &gib->pieces[count];
                piece->angle = 2.0f * Rand(PI);
                piece = &gib->pieces[count];
                piece->spin = TWO_PI * (2.0f * Random() + -1.0f);
                gib->pieces[count].landed = 0;
                count++;
                angle += step;
                if (ring == 0) {
                    V4 spurt;
                    spurt.x = velocity.x;
                    spurt.y = velocity.y;
                    spurt.z = velocity.z;
                    Spurt(character, bone, &spurt, dark);
                }
            }
        }
    }
    for (int n = 0; n < PARTS; n++) {
        BodyGibPiece *piece;
        V4 onRing;
        float radius;
        { int model = Rng_range(&sda_m6630, FIRST_PART_MODEL, LAST_PART_MODEL); gib->pieces[count].model = *Table_get_word(D_80359ce0 + 0x18, model); }
        radius = Random();
        onRing.x = 0.0f;
        onRing.y = 0.0f;
        onRing.z = radius;
        RotateY(&onRing, wrap(Rand(TWO_PI)));
        Transform(&partPlace, &matrix, &onRing);
        CopyV4(&gib->pieces[count].pos, &partPlace);
        piece = &gib->pieces[count];
        piece->scale = 1.0f + Random();
        piece = &gib->pieces[count];
        piece->spin = TWO_PI * (0.62831855f * Random() + -0.31415927f);
        piece = &gib->pieces[count];
        piece->angle = PI * Rand(2.0f);
        partVelocity = V3(1.0f, 1.0f, 1.0f);
        if (!IsAtBone(&partPlace, &matrix)) {
            V4 way;
            V4 *wayPointer = &way;
            wayPointer->x = partPlace.x - matrix.m[0][3];
            wayPointer->y = partPlace.y - matrix.m[1][3];
            wayPointer->z = partPlace.z - matrix.m[2][3];
            Direction(&partVelocity, wayPointer);
        }
        {
            float speed = 5.0f * Random() + 5.0f;
            partVelocity *= speed;
        }
        { V4 *out = &gib->pieces[count].velocity; out->x = partVelocity.x * strength; out->y = partVelocity.y * strength; out->z = partVelocity.z * strength; out->w = partVelocity.w; }
        gib->pieces[count].drag = 0.99f;
        Random();           /* drawn and not used */
        gib->pieces[count].life = 1.0f;
        {
            Colour grey = { 0x80, 0x80, 0x80, 0x80 };
            gib->pieces[count].start_colour = grey;
            SetColour(&gib->pieces[count], grey);
        }
        gib->pieces[count].landed = 0;
        count++;
    }
}

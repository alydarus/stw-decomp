/* 801fea90 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Spark_emit; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"


/* 801fea90: starts spark `index` of an emitter: a colour half way to white, a random velocity (around the direction of the emitter if the description
   is aimed, else anywhere round the vertical axis), a random life, and a place somewhere on the way it makes in its first frame (1/50 second).
   RotX and RotY take the wrapped angle, as the Xbox methods 0x1ad9b0 / 0x1ada20 do; wrap,
   cosf_ and sinf_ return a named result, the same helpers as in 800385e0. With them one local order serves both turns.
   ORIGINAL READS UNSET VALUE: V4::w of v and pos is stored from a never-written f29 (DOL words 210, 324, 409). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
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
struct V4 {
    f32 x, y, z, w;
    V4() {}
    /* w stays unset: the DOL stores a never-written f29 as w at words 210, 324, 409 */
    V4(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    V4 operator+(const V4 &o) const { return V4(x + o.x, y + o.y, z + o.z); }
};
struct Range { f32 max, min; };
struct Colour { u8 r, g, b; };
struct Desc { u16 x0, x2; Range speed, spread; char p14[8]; Colour col; char p1f[5]; u8 aimed; };
struct Verts { V4 pos[20]; u8 col[20][4]; };
struct Buf { Verts *data; u16 x4; u16 n; };
struct Slot { char p[0x10]; };
/* array class with operator[], as in matched 801fe8c4 of this unit */
template <class T, int N> struct Arr { T s[N]; T &operator[](int i) { return s[i]; } };
struct Emitter { char *x0; V4 *pos; V4 *dir; int xc; Desc *desc; char p14[0x24]; Arr<Slot, 64> slots; Buf *bufs[4]; };
extern "C" {
extern int sda_m6630;
extern f32 sda_m7528;
double sin(double);
double cos(double);
double atan2(double, double);
f32 Rng_float(int *);
u32 Rng_range(int *, int, int);
void SparkParticle_start(Slot *, V4 *, V4 *, Colour *, u32, char *);
void PageTable_AddUse(char *, Buf *);
void Spark_emit(Emitter *o, int k);
}

inline int Round(f32 x) {
    if (x >= 0.0f) return (int)(0.5f + x);
    return (int)(x - 0.5f);
}
#define WRAP(x) ((x) - 6.2831855f * (f32)Round((x) / 6.2831855f))
inline f32 wrap(f32 a) { f32 r = a - 6.2831855f * (f32)Round(a / 6.2831855f); return r; }
inline f32 cosf_(f32 a) { f32 r = cos(a); return r; }
inline f32 sinf_(f32 a) { f32 r = sin(a); return r; }
inline void RotY(V4 &v, f32 a) {
    f32 o = v.x;
    f32 c = cosf_(a);
    f32 s = sinf_(a);
    v.x = v.x * c + v.z * s;
    v.z = o * -s + v.z * c;
}
inline void RotX(V4 &v, f32 a) {
    f32 o = v.y;
    f32 c = cosf_(a);
    f32 s = sinf_(a);
    v.y = v.y * c - v.z * s;
    v.z = o * s + v.z * c;
}
inline u8 Brighten(u8 c) { return c + (u8)Round(0.5f * (255.0f - c)); }
inline f32 Yaw(const V4 &d) { return (f32)atan2(d.x, d.z); }
inline f32 Length(const V4 *velocity) { return My_sqrtf(velocity->z * velocity->z + (velocity->x * velocity->x + velocity->y * velocity->y)); }
inline f32 Pitch(V4 *flat, const Emitter *emitter) {
    f32 x = emitter->dir->x, z = emitter->dir->z;
    flat->x = x;
    flat->y = 0.0f;
    flat->z = z;
    return (f32)atan2(Length(flat), emitter->dir->y) - 1.5707964f;
}

void Spark_emit(Emitter *emitter, int index) {
    Desc *desc = emitter->desc;
    Colour *colour = &desc->col;
    u8 red = Brighten(colour->r);
    u8 green = Brighten(colour->g);
    u8 blue = Brighten(colour->b);
    V4 velocity;
    V4 pos;
    V4 flat;
    f32 least;
    if (desc->aimed) {
        /* along the direction of the emitter, turned by up to spread.min up or down and spread.max to the side */
        least = desc->speed.min;
        f32 speed = (desc->speed.max - least) * Rng_float(&sda_m6630) + least;
        f32 yaw = Yaw(*emitter->dir);
        f32 angle = Pitch(&flat, emitter);
        f32 pitch = wrap(angle);
        velocity = V4(0.0f, 0.0f, speed);
        f32 mostPitch = emitter->desc->spread.min;
        f32 mostYaw = emitter->desc->spread.max;
        f32 leastPitch = -mostPitch;
        f32 leastYaw = -mostYaw;
        f32 pitchOff = (mostPitch - leastPitch) * Rng_float(&sda_m6630) + leastPitch;
        f32 yawOff = (mostYaw - leastYaw) * Rng_float(&sda_m6630) + leastYaw;
        RotX(velocity, wrap(pitch + pitchOff));
        RotY(velocity, wrap(yaw + yawOff));
    } else {
        /* any direction on the ground at a speed out of spread, and up at one out of speed */
        least = desc->spread.min;
        velocity = V4(0.0f, 0.0f, (desc->spread.max - least) * Rng_float(&sda_m6630) + least);
        RotY(velocity, wrap(6.2831855f * Rng_float(&sda_m6630)));
        desc = emitter->desc;
        least = desc->speed.min;
        velocity.y = (desc->speed.max - least) * Rng_float(&sda_m6630) + least;
    }
    u32 life = Rng_range(&sda_m6630, emitter->desc->x0, emitter->desc->x2);
    life |= life << 16;
    f32 along = Rng_float(&sda_m6630);
    pos = *emitter->pos + velocity * along * sda_m7528;
    SparkParticle_start(&emitter->slots[index], &pos, &velocity, colour, life, emitter->x0);
    /* size: 4, 8 or 16 times the life, as width and height */
    u32 bits = life << (Rng_range(&sda_m6630, 0, 2) + 2);
    bits |= bits << 16;
    PageTable_AddUse(emitter->x0 + 0xc, emitter->bufs[index]);
    Buf *buf = emitter->bufs[index];
    V4 *place = &buf->data->pos[buf->n];
    place->x = pos.x;
    place->y = pos.y;
    place->z = pos.z;
    *(u32 *)&emitter->bufs[index]->data->pos[emitter->bufs[index]->n].w = bits;
    Buf *colourPage = emitter->bufs[index];
    Verts *data = colourPage->data;
    u32 slot = colourPage->n;
    data->col[slot][0] = red;
    data->col[slot][1] = green;
    data->col[slot][2] = blue;
    data->col[slot][3] = 4;
}

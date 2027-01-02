/* 801a27cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PickupTrail_Update; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

// 801a27cc: trail emitter. Spawns up to 64 pool particles along the segment from o->pos to the target, then ages them.
// Pool layout and access idioms follow the exact sibling 801a03c8 (Pool { R r[20]; C4 c[16]; u8 x180[16]; },
// byte and colour slots addressed as (T *)((char *)array + i * (int)sizeof(T))), and 801a0c4c (V4 t, dir with pt/pd
// pointers: the DOL stores the copy t at 0x28..0x34(r1), 0x801a2ab8..0x801a2af4, and never reads it). The (float)(double) component casts are
// those of twin 800389f8. The packed fade word goes through a u32/f32 union as in 801a2d54: the DOL keeps it in memory at 0x10(r1) (stw/lwz/stw/lfs, 0x801a2cb0..0x801a2ce0).
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float a, float b, float c) : x(a), y(b), z(c) {}
    float LenSq() const { return x * x + y * y + z * z; }
    float Len() const;
    void Scale(float k) { x *= k; y *= k; z *= k; }
    void Normalize();
};

typedef struct C4 { u8 r, g, b, a; } C4;
typedef struct Vx { float x, y, z; union { u32 i; float f; } w; } Vx;
struct Buf { Vx v[20]; C4 c[16]; u8 kind[16]; };
struct E {
    Buf *buf; char p4[2]; u16 h;
    Vx *V() const { return (Vx *)((char *)buf->v + h * (int)sizeof(Vx)); }
    bool Free() const { return V()->w.i == 0xffffffff; }
    void SetPos(float x, float y, float z) { Vx *v = V(); v->x = x; v->y = y; v->z = z; }
    void SetW(float w) { V()->w.f = w; }
    void SetKind(int k) { *(u8 *)((char *)buf->kind + h * (int)sizeof(u8)) = k; }
    void SetColor(u8 r, u8 g, u8 b, u8 a) { C4 *c = (C4 *)((char *)buf->c + h * (int)sizeof(C4)); c->r = r; c->g = g; c->b = b; c->a = a; }
};

typedef struct T { char p0[0x18]; V4 *pos; } T;
typedef struct P { char p0[0xc]; char pages[4]; } P;
typedef struct O {
    P *sprites;
    char p4[4];
    int alive;
    char pc[0x8c - 0xc];
    s8 life[64];
    E *tab[64];
    V4 pos;
    T *followed;
    E *Get(u32 i) const { return tab[i]; }
} O;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
extern const C4 sda2_m519c = { 255, 255, 255, 32 };
extern const float sda2_m5198;
extern "C" void PageTable_AddUse(void *, E *);
extern "C" void PageTable_RemoveUse(void *, E *);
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
inline float sqrt(float x) { return My_sqrtf(x); } /* float overload of <cmath> */
inline float V4::Len() const { return sqrt(LenSq()); }
inline void V4::Normalize() { float k = 1.0f / Len(); Scale(k); }
inline V4 operator-(const V4 &a, const V4 &b) { return V4(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline float Per(float a, int n) { float r = a / (float)n; return r; }
extern "C" void PickupTrail_Update(O *trail, u8 countFrame) {
    V4 *target = trail->followed->pos;
    u32 wanted;
    int count;
    V4 way = *target - trail->pos;
    float len = way.Len();
    wanted = (int)(len / 0.05f);
    count = wanted;
    if (wanted > 64) count = 64;
    if (count != 0) {
        float step = Per(len, count);
        V4 unusedCopy;
        V4 directionStore = way; /* ORIGINAL READS UNSET VALUE: d.w is never set (V4(x,y,z) ctor); the DOL stores the never-written f2 to dir.w (stfs f2 0x24(r1) at 0x801a29a4) and copies it to t.w (0x801a2ab8) (fix for PC port) */
        V4 *copy = &unusedCopy;
        V4 *direction = &directionStore;
        float stepX, stepY, stepZ;
        float x, y, z, w;
        u32 slot;
        int made;
        float startSize;
        direction->Normalize();
        copy->x = direction->x;
        copy->y = direction->y;
        copy->z = direction->z;
        copy->w = direction->w;
        stepX = (float)(double)direction->x * step;
        stepY = (float)(double)direction->y * step;
        stepZ = (float)(double)direction->z * step;
        C4 colour = sda2_m519c;
        startSize = sda2_m5198;
        x = trail->pos.x;
        y = trail->pos.y;
        z = trail->pos.z;
        w = trail->pos.w;
        slot = 0;
        for (made = 0; made < (int)count; made++) {
            for (; slot < 64; slot++) {
                E *sprite = trail->Get(slot);
                if (sprite->Free()) {
                    PageTable_AddUse(trail->sprites->pages, sprite);
                    x += stepX;
                    y += stepY;
                    z += stepZ;
                    trail->alive++;
                    sprite->SetPos(x, y, z);
                    sprite->SetW(startSize);
                    sprite->SetKind(0);
                    sprite->SetColor(colour.r, colour.g, colour.b, colour.a);
                    *(s8 *)((char *)trail->life + slot * (int)sizeof(s8)) = 6;
                    break;
                }
            }
            if (slot == 64) break;
        }
        trail->pos.x = x;
        trail->pos.y = y;
        trail->pos.z = z;
        trail->pos.w = w;
    }
    if (countFrame) {
        int left = trail->alive;
        u32 slot;
        for (slot = 0; slot < 64 && left != 0; slot++) {
            E *sprite = trail->Get(slot);
            Vx *place = sprite->V();
            if (place->w.i != 0xffffffff) {
                left--;
                if (--*(s8 *)((char *)trail->life + slot * (int)sizeof(s8)) <= 0) {
                    place->w.i = 0xffffffff;
                    PageTable_RemoveUse(trail->sprites->pages, sprite);
                    trail->alive--;
                } else {
                    union { int i; float f; } packed;
                    int *count = &packed.i;
                    *count = (sprite->V()->w.i >> 16) - 6;
                    if (*count < 0) *count = 0;
                    *count = *count | (*count << 16);
                    sprite->V()->w.f = packed.f;
                }
            }
        }
    }
}

const float sda2_m5198 = 3.673476e-39f;

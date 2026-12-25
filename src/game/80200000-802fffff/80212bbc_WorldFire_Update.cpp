/* 80212bbc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WorldFire_Update */
//CPP
#include "match/ctx.h"
#include "include/shared/identity_matrix.h"


// Updates a ring effect: every pending position takes a free sprite of its row of 16, then all live sprites fade and age.
// Returns true while the effect still has to be kept. Same effect and sprite table as 80212b28 (exact).
// All three arrays are Array objects; every index parameter (Array and the two accessors) is unsigned, the loop counters are int.
// The index type shows in the code: the row start is copied for the first sprite (0x80212c64 mr r4,r23). With int indexes
// throughout it is not (95.2 %), and with only some of them unsigned neither (98.1 % or less). The other exact users of
// Array, 80194014 and 8006cc64, match with both types. It replaces an earlier long loop counter.
// Life() (five uses) and Color() (two uses) are the accessors of the sprite's life and colour.
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct Col {
    u8 r, g, b, a;
    Col &operator=(const Col &o) { r = o.r; g = o.g; b = o.b; a = o.a; return *this; }
};
struct M { f32 m[4][4]; };
struct MI : M {
    MI() {
        m[0][0] = 1.0f; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = 1.0f; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = 1.0f; m[2][3] = 0.0f;
        m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = 1.0f;
    }
};
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}  /* ORIGINAL READS UNSET VALUE: w left unset (fix for PC port) */
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    bool IsZero() const { return !x && !y && !z; }
};
struct Sprite { char p0[0xc]; Col drawn; char p10[4]; M m; f32 life; Col col; };
// The array class of 80194014 (exact): adds the index to the table first and keeps the field offset apart (DOL 80213110 lwzu 0xb0).
template <class T, int N> struct Array {
    T item[N];
    T &operator[](u32 i) {
        T *first = item;
        return first[i];
    }
};
struct O {
    Array<V4, 10> pending;
    u8 stopped; char pa1[3];
    f32 timeLeft;
    char pa8[4];
    int rows;
    Array<int, 10> effects;
    Array<Sprite, 160> sprites;
    f32 &Life(u32 i) { return sprites.item[i].life; }
    Col &Color(u32 i) { return sprites.item[i].col; }
};
struct Rng { int a; };
struct Clock { f32 x0, dt; };
extern "C" {
extern Rng sda13_m6630;
extern void *sda13_m7538;
extern void *sda13_m6a54;
extern const Col sda2_m20d8;
extern Clock D_80360434[];
double cos(double);
double sin(double);
f32 Rng_float(Rng *);
int Rng_range(Rng *, int, int);
void Grid_PutPointOnGround(void *, V4 *, V4 *);
u8 SpriteEffectsManager_IsValidHandle(void *, int);
void SpriteEffectsManager_StopEffect(void *, int *, int);
}
static inline int Round(f32 x) { return x >= 0.0f ? (int)(0.5f + x) : (int)(x - 0.5f); }
static inline void Scale(M *m, f32 x, f32 y, f32 z) {
    f32 *a = m->m[0], *b = m->m[1], *c = m->m[2];
    for (int j = 0; j < 4; j++) { a[j] *= x; b[j] *= y; c[j] *= z; }
}
static inline void Translate(M *m, const V4 &t) {
    f32 *a = m->m[0], *b = m->m[1], *c = m->m[2], *d = m->m[3];
    for (int j = 0; j < 4; j++) { a[j] += t.x * d[j]; b[j] += t.y * d[j]; c[j] += t.z * d[j]; }
}
static inline f32 Cosf(f32 x) { return (f32)cos(x); }
static inline f32 Sinf(f32 x) { return (f32)sin(x); }
static inline void RotY(M *m, f32 a) {
    f32 c = Cosf(a);
    f32 s = Sinf(a);
    m->m[0][0] = c;
    m->m[0][2] = s;
    m->m[2][0] = -s;
    m->m[2][2] = c;
    m->m[1][1] = m->m[3][3] = 1.0f;
    m->m[0][3] = m->m[1][3] = m->m[2][3] = m->m[0][1] = m->m[2][1] = m->m[3][1] = m->m[1][2] = m->m[3][2] = m->m[1][0] = m->m[3][0] = 0.0f;
}
static inline void SetDrawn(Sprite *p, Col c) { p->drawn.r = c.r; p->drawn.g = c.g; p->drawn.b = c.b; p->drawn.a = c.a; }
// Same loop as 80213304 (exact).
static inline void Stop(O *o) {
    o->stopped = 1;
    for (int i = 0; i < 10; i++) {
        int *id = &o->effects[i];
        if (!SpriteEffectsManager_IsValidHandle(sda13_m6a54, *id)) break;
        SpriteEffectsManager_StopEffect(sda13_m6a54, id, 1);
    }
}
extern "C" bool WorldFire_Update(O *o, int unused, f32 dt)
{
    int i;
    int j;
    u8 alive;
    if (o->stopped == 0) {
        for (i = 0; i < 10; i++) {
            if (!o->pending[i].IsZero()) {
                V4 *pos = &o->pending[i];
                for (j = i * 16; j < i * 16 + 16; j++) {
                    if (o->Life(j) <= 0.0f) {
                        M m;
                        V4 out;
                        o->Life(j) = 0.5f;
                        m = ((const MI &)IdentityMatrix());
                        pos->y += 1.0f;
                        Grid_PutPointOnGround(sda13_m7538, pos, &out);
                        pos->y += 0.1f;
                        RotY(&m, -3.1415927f + 2.0f * (3.1415927f * Rng_float(&sda13_m6630)));
                        Scale(&m, 2.0f + Rng_float(&sda13_m6630), 0.0f, 2.0f + Rng_float(&sda13_m6630));
                        Translate(&m, *pos);
                        o->sprites[j].m = m;
                        u8 r = Rng_range(&sda13_m6630, 100, 0x80);
                        int g = Rng_range(&sda13_m6630, 0x3c, 0x50);
                        Col c = sda2_m20d8;
                        c.r = r;
                        c.g = g;
                        c.b = g;
                        o->sprites[j].col = c;
                        SetDrawn(&o->sprites[j], c);
                        *pos = V4(0.0f, 0.0f, 0.0f);  // unset read of w: DOL 80212f34 stores f30, which the function never sets
                        break;
                    }
                }
            }
        }
    }
    alive = 0;
    for (i = 0; i < o->rows; i++) {
        for (j = i * 16; j < i * 16 + 16; j++) {
            if (o->Life(j) > 0.0f) {
                alive = 1;
                f32 f = o->Life(j) / 0.5f;
                u8 a = 0x50;
                if (f < 0.2f) a = Round(5.0f * (80.0f * f));
                else if (f > 0.8f) a = Round(80.0f - 80.0f * (5.0f * (f - 0.8f)));
                o->Color(j).a = a;
                SetDrawn(&o->sprites[j], o->Color(j));
                o->Life(j) -= dt;
            }
        }
    }
    if (o->timeLeft != -1.0f && o->timeLeft > 0.0f) {
        o->timeLeft -= D_80360434[0].dt;
        if (o->stopped == 0 && o->timeLeft <= 0.0f) Stop(o);
    }
    return !o->stopped || alive;
}

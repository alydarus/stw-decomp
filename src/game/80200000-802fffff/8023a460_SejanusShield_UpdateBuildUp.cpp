/* 8023a460 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SejanusShield_UpdateBuildUp */
//CPP
#include "match/ctx.h"
#include "include/shared/identity_matrix.h"

typedef unsigned char u8;
typedef float f32;
struct Vec3 {
    f32 x, y, z;
    Vec3() {}
    Vec3(f32 x_, f32 y_, f32 z_) : x(x_), y(y_), z(z_) {}
};
inline Vec3 operator+(const Vec3 &a, const Vec3 &b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vec3 operator-(const Vec3 &a, const Vec3 &b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vec3 Between(const Vec3 &a, const Vec3 &b, f32 t) {
    Vec3 d = b - a;
    return Vec3(d.x * t + a.x, d.y * t + a.y, d.z * t + a.z);
}
struct Colour { u8 r, g, b, a; };
struct Matrix {
    f32 m[4][4];
    void Scale(const Vec3 &s) {
        f32 *x = m[0], *y = m[1], *z = m[2];
        for (int j = 0; j < 4; j++) {
            x[j] *= s.x;
            y[j] *= s.y;
            z[j] *= s.z;
        }
    }
    void Move(const Vec3 &t) {
        f32 *x = m[0], *y = m[1], *z = m[2], *w = m[3];
        for (int j = 0; j < 4; j++) {
            x[j] += t.x * w[j];
            y[j] += t.y * w[j];
            z[j] += t.z * w[j];
        }
    }
};
struct UnitMatrix : Matrix {
    UnitMatrix() {
        m[0][0] = 1.0f; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = 1.0f; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = 1.0f; m[2][3] = 0.0f;
        m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = 1.0f;
    }
};
enum RingState { RING_GONE = 0, RING_SHRINKS = 2, RING_FADES = 3, RING_RISES = 4 };
/* one ring of the column */
struct Ring {
    char p0[0xc];
    Colour colour;
    int x10;
    Matrix place;
    f32 x54;
    f32 whole;
    f32 wholeStep;
    f32 x60;
    int left;
    int state;
};
/* a column of 20 rings that rise one after the other */
struct SejanusShield {
    Ring ring[20];
    f32 phase;
    char p874[0x88c - 0x874];
    Vec3 pos;
    f32 x898;
    f32 untilNext;
    f32 betweenRings;
    int x8a4;
    int rings;
    Ring &Next() { return ring[rings]; }
};
/* the numbers that shape the column, at 0x803e3be4 */
struct Settings {
    Vec3 wholeSize;
    f32 xc;
    f32 waveLength;
    int shrinkFrames;
    int fadeFrames;
    u8 alpha;
    u8 brightAlpha;
    char p1e[2];
    f32 width;
    f32 bigWidth;
    f32 height;
    f32 bigHeight;
    f32 squeeze;
    f32 x34, x38, x3c, x40;
    f32 hurry;
    f32 wholeSlow;
    f32 wholeStart;
    f32 x50, x54;
    f32 spacing;
    f32 fadeFrom;
    f32 fadeTo;
};
struct Clock { f32 now, step, x8, xc; };
extern "C" {
extern Settings D_803e3be4;
extern Clock D_80360434;
extern const Colour sda2_m20c0;
extern const Colour sda2_m37f8;
double sin(double);
int SejanusShield_PlaceRing(SejanusShield *, int, Colour, f32);
int SejanusShield_UpdateBuildUp(SejanusShield *column);
}
static inline f32 Width(const Settings &s) { return s.width; }
static inline u8 Alpha(const Settings &s) { return s.alpha; }
static inline f32 MulAdd(f32 a, f32 b, f32 c) { return a * b + c; }
static inline void SetColour(Ring *r, Colour c) {
    r->colour.r = c.r;
    r->colour.g = c.g;
    r->colour.b = c.b;
    r->colour.a = c.a;
}
/* one step of the column; gives 1 when the last ring has gone */
int SejanusShield_UpdateBuildUp(SejanusShield *column) {
    Colour c = sda2_m20c0;
    Matrix m;
    Ring *r;
    int done;
    int i;
    done = 0;
    c.r = sda2_m37f8.r;
    c.g = sda2_m37f8.g;
    c.b = sda2_m37f8.b;
    if (column->rings < 20) {
        column->untilNext -= D_80360434.step;
        if (column->untilNext <= 0.0f) {
            column->Next().whole = 1.0f;
            column->Next().wholeStep = D_803e3be4.wholeStart;
            column->Next().state = RING_RISES;
            column->rings++;
            column->untilNext += column->betweenRings;
            column->betweenRings *= D_803e3be4.hurry;
        }
    }
    for (i = 0; i < 20; i++) {
        if (i < column->rings) {
            r = &column->ring[i];
            if (r->state != RING_RISES) {
                f32 width;
                c.a = D_803e3be4.alpha;
                width = D_803e3be4.width;
                if (r->state == RING_SHRINKS) {
                    f32 k = (f32)D_803e3be4.brightAlpha / (f32)D_803e3be4.shrinkFrames;
                    c.a = D_803e3be4.brightAlpha - (u8)(int)(k * (f32)r->left);
                    f32 from = Width(D_803e3be4);
                    width = from + ((D_803e3be4.bigWidth - from) / (f32)D_803e3be4.shrinkFrames) * (f32)(D_803e3be4.shrinkFrames - r->left);
                    if (--r->left < 0) {
                        r->left = D_803e3be4.fadeFrames;
                        r->state = RING_FADES;
                    }
                } else if (r->state == RING_FADES) {
                    u8 low = Alpha(D_803e3be4);
                    f32 k = (f32)(D_803e3be4.brightAlpha - low) / (f32)D_803e3be4.fadeFrames;
                    c.a = low + (u8)(int)(k * (f32)r->left);
                    f32 from = D_803e3be4.bigWidth;
                    f32 step = (Width(D_803e3be4) - from) / (f32)D_803e3be4.fadeFrames;
                    width = from + step * (f32)(D_803e3be4.fadeFrames - r->left);
                    if (--r->left < 0) {
                        r->state = RING_GONE;
                        if (i == 19) done = 1;
                    }
                }
                SejanusShield_PlaceRing(column, i, c, width);
            } else {
                f32 up = D_803e3be4.spacing * (f32)i + column->phase;
                f32 wave = (f32)sin(3.1415927f * (up / D_803e3be4.waveLength));
                f32 w = D_803e3be4.width;
                w = w * wave - w;
                f32 beat = (f32)sin(1.5707964f * (f32)(i & 1) + 1.5707964f * (column->phase / D_803e3be4.spacing));
                f32 height = D_803e3be4.height;
                height = beat * (D_803e3be4.bigHeight - height) + height;
                f32 base = MulAdd(w, 0.0f, D_803e3be4.width);
                f32 width = base * (1.0f - D_803e3be4.squeeze * beat);
                f32 whole = r->whole;
                Vec3 size = Between(Vec3(width, height, width), D_803e3be4.wholeSize, whole);
                r->whole = whole + r->wholeStep;
                if (r->whole <= 0.0f) {
                    r->whole = 0.0f;
                    r->left = D_803e3be4.shrinkFrames;
                    r->state = RING_SHRINKS;
                }
                r->wholeStep *= D_803e3be4.wholeSlow;
                c.a = D_803e3be4.alpha - (u8)(int)((f32)D_803e3be4.alpha * r->whole);
                if (up < D_803e3be4.fadeTo) {
                    c.a = (int)((f32)c.a * (up / D_803e3be4.spacing));
                } else if (up > D_803e3be4.fadeFrom) {
                    c.a = c.a - (u8)(int)((f32)c.a * ((up - D_803e3be4.fadeFrom) / D_803e3be4.spacing));
                }
                {
                    m = ((const UnitMatrix &)IdentityMatrix());
                }
                m.Scale(size);
                m.Move(column->pos + Vec3(0.0f, up, 0.0f));
                SetColour(r, c);
                r->place = m;
            }
        } else {
            c.a = 0;
            SetColour(&column->ring[i], c);
        }
    }
    return done;
}

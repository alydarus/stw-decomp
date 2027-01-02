/* 8021a9b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PriestessShield_UpdateBuildUp; polished by alydarus (AI-generated: Claude Opus 5.6) */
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
/* a column of 9 rings that rise one after the other */
struct PriestessShield {
    Ring ring[9];
    f32 phase;
    char p3d0[0x3e8 - 0x3d0];
    Vec3 pos;
    f32 x3f4;
    f32 untilNext;
    f32 betweenRings;
    int x400;
    int rings;
    Ring &Next() { return ring[rings]; }
};
/* the numbers that shape the column, at 0x803dff94 */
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
    f32 x34, x38, x3c;
    f32 hurry;
    f32 wholeSlow;
    f32 wholeStart;
    f32 x4c, x50;
    f32 spacing;
    f32 fadeFrom;
    f32 fadeTo;
};
struct Clock { f32 now, step, x8, xc; };
extern "C" {
extern Settings D_803dff94;
extern Clock D_80360434;
extern const Colour sda2_m20c8;
double sin(double);
int PriestessShield_PlaceRing(PriestessShield *, int, Colour, f32);
int PriestessShield_UpdateBuildUp(PriestessShield *column);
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
int PriestessShield_UpdateBuildUp(PriestessShield *column) {
    Matrix matrix;
    Colour colour = { 0x80, 0x00, 0x80, 0x00 };
    Ring *current;
    int done;
    int i;
    done = 0;
    /* the next ring, each sooner than the one before */
    if (column->rings < 9) {
        column->untilNext -= D_80360434.step;
        if (column->untilNext <= 0.0f) {
            column->Next().whole = 1.0f;
            column->Next().wholeStep = D_803dff94.wholeStart;
            column->Next().state = RING_RISES;
            column->rings++;
            column->untilNext += column->betweenRings;
            column->betweenRings *= D_803dff94.hurry;
        }
    }
    for (i = 0; i < 9; i++) {
        if (i < column->rings) {
            current = &column->ring[i];
            if (current->state != RING_RISES) {
                Colour grey = { 0x80, 0x80, 0x80, 0x00 };
                f32 width;
                grey.a = D_803dff94.alpha;
                width = D_803dff94.width;
                if (current->state == RING_SHRINKS) {
                    /* gets wider and brighter */
                    f32 alphaStep = (f32)D_803dff94.brightAlpha / (f32)D_803dff94.shrinkFrames;
                    grey.a = D_803dff94.brightAlpha - (u8)(int)(alphaStep * (f32)current->left);
                    grey.r = 0x80;
                    grey.g = 0x80;
                    grey.b = 0x80;
                    f32 from = Width(D_803dff94);
                    width = from + ((D_803dff94.bigWidth - from) / (f32)D_803dff94.shrinkFrames) * (f32)(D_803dff94.shrinkFrames - current->left);
                    if (--current->left < 0) {
                        current->left = D_803dff94.fadeFrames;
                        current->state = RING_FADES;
                    }
                } else if (current->state == RING_FADES) {
                    /* and back to the normal width and brightness */
                    u8 low = Alpha(D_803dff94);
                    f32 alphaStep = (f32)(D_803dff94.brightAlpha - low) / (f32)D_803dff94.fadeFrames;
                    grey.a = low + (u8)(int)(alphaStep * (f32)current->left);
                    grey.r = 0x80;
                    grey.g = 0x80;
                    grey.b = 0x80;
                    f32 from = D_803dff94.bigWidth;
                    f32 step = (Width(D_803dff94) - from) / (f32)D_803dff94.fadeFrames;
                    width = from + step * (f32)(D_803dff94.fadeFrames - current->left);
                    if (--current->left < 0) {
                        current->state = RING_GONE;
                        if (i == 8) done = 1;
                    }
                }
                PriestessShield_PlaceRing(column, i, grey, width);
            } else {
                /* rising: the width and height swing with the phase, neighbours in opposite turn, and the size goes over from wholeSize to that of a ring */
                f32 up = D_803dff94.spacing * (f32)i + column->phase;
                f32 wave = (f32)sin(3.1415927f * (up / D_803dff94.waveLength));
                f32 narrower = D_803dff94.width;
                narrower = narrower * wave - narrower;
                f32 beat = (f32)sin(1.5707964f * (f32)(i & 1) + 1.5707964f * (column->phase / D_803dff94.spacing));
                f32 height = D_803dff94.height;
                height = beat * (D_803dff94.bigHeight - height) + height;
                f32 base = MulAdd(narrower, 0.0f, D_803dff94.width);
                f32 width = base * (1.0f - D_803dff94.squeeze * beat);
                f32 whole = current->whole;
                Vec3 size = Between(Vec3(width, height, width), D_803dff94.wholeSize, whole);
                current->whole = whole + current->wholeStep;
                if (current->whole <= 0.0f) {
                    current->whole = 0.0f;
                    current->left = D_803dff94.shrinkFrames;
                    current->state = RING_SHRINKS;
                }
                current->wholeStep *= D_803dff94.wholeSlow;
                colour.a = D_803dff94.alpha - (u8)(int)((f32)D_803dff94.alpha * current->whole);
                if (up < D_803dff94.fadeTo) {
                    colour.a = (int)((f32)colour.a * (up / D_803dff94.spacing));
                } else if (up > D_803dff94.fadeFrom) {
                    colour.a = colour.a - (u8)(int)((f32)colour.a * ((up - D_803dff94.fadeFrom) / D_803dff94.spacing));
                }
                {
                    matrix = ((const UnitMatrix &)IdentityMatrix());
                }
                matrix.Scale(size);
                matrix.Move(column->pos + Vec3(0.0f, up, 0.0f));
                SetColour(current, colour);
                current->place = matrix;
            }
        } else {
            SetColour(&column->ring[i], sda2_m20c8);
        }
    }
    return done;
}

/* 80215c90 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MedusaBeamEffect_PlaceBeam */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
extern "C" double cos(double);
extern "C" double sin(double);
extern "C" double atan2(double, double);
static inline float cosf(float a) { return cos(a); }
static inline float sinf(float a) { return sin(a); }
static inline float atan2f(float y, float x) { return atan2(y, x); }
struct Vec4 { float x, y, z, w; Vec4() {} Vec4(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec4 operator+(const Vec4 &b) const { return Vec4(x + b.x, y + b.y, z + b.z); } };
struct Matrix {
    float m[4][4];
    void SetIdentity() {
        m[0][0] = 1.0f; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = 1.0f; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = 1.0f; m[2][3] = 0.0f;
        m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = 1.0f;
    }
    void SetScale(float x, float y, float z) {
        m[0][0] = x;
        m[1][1] = y;
        m[2][2] = z;
        m[3][3] = 1.0f;
        m[0][3] = m[1][3] = m[2][3] = m[0][2] = m[1][2] = m[3][2] = m[0][1] = m[2][1] = m[3][1] = m[1][0] = m[2][0] = m[3][0] = 0.0f;
    }
    void RotateY(float a) {
        float *q = m[2];
        float c = cosf(a);
        float s = sinf(a);
        for (int i = 0; i < 4; i++) {
            float x = m[0][i];
            m[0][i] = x * c + s * q[i];
            q[i] = c * q[i] - x * s;
        }
    }
    void Move(float x, float y, float z) { m[0][3] += x; m[1][3] += y; m[2][3] += z; }
};
/* the shared identity matrix, filled in on first use */
extern "C" Matrix D_8034c0fc;
extern "C" s8 sda13_m7939;
static inline const Matrix &Identity() {
    if (!sda13_m7939) {
        D_8034c0fc.SetIdentity();
        sda13_m7939 = 1;
    }
    return D_8034c0fc;
}
struct Man { char p0[0x14]; Vec4 pos; char p24[0x1ac - 0x24]; int state; };
struct Camera { char p0[0x1c]; Vec4 pos; };
extern "C" Camera D_803849c8;
/* a stretch of the beam, and a second one when the man cuts it in two */
struct Span {
    float top, bottom, top2, bottom2;
    Span(float a, float b, float c, float d) : top(a), bottom(b), top2(c), bottom2(d) {}
};
struct Beam {
    char p0[4]; Man *man; char p8[0x14 - 8]; int state; float level; u8 split; char p1d[0x40 - 0x1d]; Vec4 pos; char p50[0x64 - 0x50];
    Matrix lower; char pa4[0xb8 - 0xa4]; Matrix upper; char pf8[0x168 - 0xf8]; Matrix ring; u8 beam_ring_on;
    bool Held() const { return man && man->state == 0xcc; }
};
static inline void Around(float middle, const float &radius, float &from, float &to) {
    from = middle - radius;
    to = radius + middle;
}
static inline void Place(Matrix &m, float x, float y, float z, float angle, float sx, float sy, float sz) {
    m.SetScale(sx, sy, sz);
    m.RotateY(angle);
    m.Move(x, y, z);
}
/* works out how much of the beam is lit, cuts out the level covered by the man inside it and places the pieces */
extern "C" Span MedusaBeamEffect_PlaceBeam(Beam *o) {
    Man *man = o->man;
    bool held = o->Held();
    if (held) {
        float dz = man->pos.z - o->pos.z;
        float dx = man->pos.x - o->pos.x;
        if (dx * dx + dz * dz > 9.0f) held = false;
    }
    float low = 0.0f;
    float size = 0.0f;
    float y = o->pos.y;
    switch (o->state) {
    case 1:
        low = y;
        size = 200.0f * o->level / 100.0f;
        break;
    case 2:
        low = y + 200.0f * (100.0f - o->level) / 100.0f;
        size = 200.0f * o->level / 100.0f;
        break;
    case 3: {
        float length = 200.0f * o->level / 100.0f;
        low = 200.0f + y - length;
        size = length;
        break;
    }
    case 4:
    case 5:
        low = y;
        size = 200.0f * o->level / 100.0f;
        break;
    }
    float top = low + size;
    float bottom = low;
    float top2 = 0.0f;
    float bottom2 = top2;
    if (held) {
        float from, to;
        const float radius = 3.0f;
        Around(1.0f + man->pos.y, radius, from, to);
        if (from <= bottom) {
            if (to > bottom) {
                if (to >= top) {
                    bottom = 0.0f;
                    top = 0.0f;
                } else {
                    bottom += to - bottom;
                }
            }
        } else if (from < top) {
            if (to >= top) {
                top += top - from;
            } else {
                top2 = from;
                bottom2 = bottom;
                bottom = to;
            }
        }
    }
    float angle = atan2f(o->pos.x - D_803849c8.pos.x, o->pos.z - D_803849c8.pos.z);
    Matrix m;
    float size1 = top - bottom;
    m = Identity();
    Place(m, o->pos.x, bottom, o->pos.z, angle, 1.0f, size1, 1.0f);
    o->lower = m;
    if (held) {
        float size2 = top2 - bottom2;
        if (size2) {
            o->split = 1;
            m = Identity();
            Place(m, o->pos.x, bottom2, o->pos.z, angle, 1.0f, size2, 1.0f);
            o->upper = m;
            o->split = 1;
        }
        Vec4 at = o->man->pos + Vec4(0.0f, 1.0f, 0.0f);
        m = Identity();
        Place(m, at.x, at.y, at.z, angle, 3.0f, 3.0f, 3.0f);
        o->ring = m;
        o->beam_ring_on = 1;
    } else {
        o->beam_ring_on = 0;
        o->split = 0;
    }
    return Span(top, bottom, top2, bottom2);
}


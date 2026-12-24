/* 80048334 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_HitTestShield */
/* ORIGINAL READS UNSET VALUE: f3 at 800483f0: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned int u32;
extern "C" double __frsqrte(double);
extern "C" float nanTable_804782e0[16];
static inline float Sqrt(float x) {
    const double half = .5;
    const double three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        return (float)(x * guess);
    } else if (x < 0.0) {
        return nanTable_804782e0[0];
    } else {
        float value = x;
        int bits = *(int *)&value;
        int kind;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) kind = 1; else kind = 2;
            break;
        case 0:
            if (bits & 0x7fffff) kind = 5; else kind = 3;
            break;
        default:
            kind = 4;
            break;
        }
        if (kind == 1) return nanTable_804782e0[0];
        return x;
    }
}
extern float sda13_m7f70;
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    float DistanceTo(const Vec4 &b) const {
        float dz = z - b.z;
        float dy = y - b.y;
        float dx = x - b.x;
        return Sqrt(dx * dx + dy * dy + dz * dz);
    }
    Vec4 Middle(const Vec4 &b) const {
        Vec4 m(x + b.x, y + b.y, z + b.z);
        m.x *= sda13_m7f70;
        m.y *= sda13_m7f70;
        m.z *= sda13_m7f70;
        return m;
    }
    void Set(float x_, float y_, float z_, float w_) { x = x_; y = y_; z = z_; w = w_; }
};
/* five points in a row; the caller 0x80027154 passes a buffer of 0x50 bytes */
struct PointRow {
    Vec4 point[5];
    const Vec4 &operator[](int i) const { return point[i]; }
};
struct Matrix {
    float m[4][4];
    Vec4 Position() const { return Vec4(m[0][3], m[1][3], m[2][3]); }
};
struct Skeleton {
    char p0[4];
    int joints;
    char p8[0x624 - 8];
    u8 slot[0x24];
    char p648[0x680 - 0x648];
    int x680;
};
struct Fighter {
    char p0[0xc4];
    int type;
    char pc8[0x188 - 0xc8];
    Skeleton *skeleton;
    Matrix *joint;
    char p190[0x234 - 0x190];
    u8 hasWeapon : 1;
    char p235[0x5a0 - 0x235];
    float x5a0;
};
struct Reach { float squared[4]; };
extern Reach D_802ebbe0;
extern Matrix D_8034fec0;
extern "C" u8 Character_HitTestShield(Fighter *f, const PointRow &points, int *hit);
/* where joint id of the fighter is */
static inline Matrix *JointOf(Fighter *f, int id) {
    u8 slot;
    int c;
    if (f->skeleton == 0) return &D_8034fec0;
    c = id;
    slot = c;
    if (c < 0x23) slot = f->skeleton->slot[c];
    if (slot >= f->skeleton->joints) slot = f->skeleton->slot[0];
    return &f->joint[slot];
}
/* does one of five points come near a hand, a foot or the weapon? */
u8 Character_HitTestShield(Fighter *f, const PointRow &points, int *hit) {
    float radius;    /* ORIGINAL READS UNSET VALUE: never written, no caller sets the register the DOL stores here */
    Reach reach = D_802ebbe0;
    int i;
    Vec4 limb[4];
    if (f->type == 0x3f || f->type == 0x48) {
        reach.squared[2] = 0.0f;
        reach.squared[3] = f->x5a0;
        reach.squared[1] = 0.0f;
        reach.squared[0] = 0.0f;
        reach.squared[3] = reach.squared[3] * reach.squared[3];
    }
    {
        Matrix *m = JointOf(f, 5);
        limb[0].Set(m->m[0][3], m->m[1][3], m->m[2][3], radius);
    }
    {
        Matrix *m = JointOf(f, 6);
        limb[1].Set(m->m[0][3], m->m[1][3], m->m[2][3], radius);
    }
    {
        Matrix *m = JointOf(f, 4);
        limb[2].Set(m->m[0][3], m->m[1][3], m->m[2][3], radius);
    }
    {
        Matrix *m = JointOf(f, 0);
        limb[3].Set(m->m[0][3], m->m[1][3], m->m[2][3], radius);
    }
    for (i = 0; i < 5; i++) {
        const Vec4 *p = &points[i];
        for (int k = 0; k < 4; k++) {
            float dx, dy, dz;
            dz = limb[k].z - p->z;
            dy = limb[k].y - p->y;
            dx = limb[k].x - p->x;
            if (dx * dx + dy * dy + dz * dz < reach.squared[k]) {
                *hit = k;
                return 1;
            }
        }
    }
    if (f->hasWeapon) {
        Vec4 low = JointOf(f, 2)->Position();
        Vec4 middle = JointOf(f, 14)->Position().Middle(low);
        float length = JointOf(f, 14)->Position().DistanceTo(middle);
        length += 0.1f;
        {
            float dx, dy, dz;
            float most = length * length;
            for (i = 0; i < 5; i++) {
                const Vec4 *p = &points[i];
                dz = middle.z - p->z;
                dy = middle.y - p->y;
                dx = middle.x - p->x;
                if (dx * dx + dy * dy + dz * dz < most) {
                    *hit = f->skeleton->x680;
                    return 1;
                }
            }
        }
    }
    return 0;
}

/* 80190204 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_BALLISTA3_UpdateAimPoints; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

/* Ent_BALLISTA3_UpdateAimPoints: ballista aim points, written from the Xbox twin 0x117c.. (body 0x117cbe..0x118196).
 * Xbox calls, in order: V4(x,y,z) 0x1ad190, matrix from a translation (inline), RotX 0x1ac5f0, V4 operator+ 0x1ad720,
 * Translate 0x1ab000, RotY 0x1ac700, operator- 0x1ad760, operator= 0x1ad6f0; the last block is its own method
 * 0x116eb0 (V4 copy, V4::RotY 0x1ada20, operator+= 0x1ad260). All are inline on the GameCube.
 * ORIGINAL READS UNSET VALUE: GetPos() builds a V4 from three floats, so .w of eye / gunner / muzzle0 / muzzle1 is never
 * written before it is stored (DOL stfs x31 0x134/0x158, x28 0x180/0x190) (fix for PC port).
 * Names: pos, pivot, pitch and yaw as in 801912f0; eye and focus are read by BallistaEye_Update 80191df8 and BallistaFocus_Update
 * 80191d88; 80191080 compares usePoint with the place of the character; 800a8204 puts the gunner at gunner, facing gunnerYaw;
 * 800385e0 and 800389f8 shoot from the muzzles. */
extern "C" {
double cos(double);
double sin(double);
}
static inline float cosf(float x) { return cos(x); }
static inline float sinf(float x) { return sin(x); }
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 &operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    V4 operator+(const V4 &o) const { return V4(x + o.x, y + o.y, z + o.z); }
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
    V4 &operator+=(const V4 &o) { x += o.x; y += o.y; z += o.z; return *this; }
    void RotY(f32 a) {
        f32 t = x;
        f32 c = cosf(a);
        f32 s = sinf(a);
        x = x * c + z * s;
        z = t * -s + z * c;
    }
};
struct Mtx {
    f32 m[4][4];
    Mtx() {}
    Mtx(const V4 &t) { SetTranslation(t); }
    void SetTranslation(const V4 &t) {
        m[0][0] = m[1][1] = m[2][2] = m[3][3] = 1.0f;
        m[0][1] = m[2][1] = m[1][0] = m[2][0] = 0.0f;
        m[3][0] = m[3][1] = m[3][2] = m[0][2] = m[1][2] = 0.0f;
        m[0][3] = t.x;
        m[1][3] = t.y;
        m[2][3] = t.z;
    }
    void RotX(f32 a) {
        f32 *row1 = m[1];
        f32 *row2 = m[2];
        f32 c = cosf(a);
        f32 s = sinf(a);
        for (int i = 0; i < 4; i++) {
            f32 t = row1[i];
            row1[i] = t * c - s * row2[i];
            row2[i] = t * s + c * row2[i];
        }
    }
    void RotY(f32 a) {
        f32 *row2 = m[2];
        f32 c = cosf(a);
        f32 s = sinf(a);
        f32 *row0 = m[0];
        for (int i = 0; i < 4; i++) {
            f32 t = row0[i];
            row0[i] = t * c + s * row2[i];
            row2[i] = c * row2[i] - t * s;
        }
    }
    void Translate(const V4 &v) {
        f32 *row3 = m[3];
        f32 *row0 = m[0];
        f32 *row1 = m[1];
        f32 *row2 = m[2];
        for (int i = 0; i < 4; i++) {
            row0[i] += v.x * row3[i];
            row1[i] += v.y * row3[i];
            row2[i] += v.z * row3[i];
        }
    }
    V4 GetPos() const { return V4(m[0][3], m[1][3], m[2][3]); }
};
struct P {
    char p0[0x48];
    V4 pos;
    char p58[0x68 - 0x58];
    /* points of the model */
    V4 useOffset;
    V4 gunnerOffset;
    V4 pivot;
    V4 muzzleOffset0;
    V4 muzzleOffset1;
    char pb8[0x10c - 0xb8];
    f32 pitch;
    f32 yaw;
    char p114[0x128 - 0x114];
    /* the same in the world */
    V4 eye;
    V4 focus;
    char p148[0x14c - 0x148];
    V4 gunner;
    f32 gunnerYaw;
    f32 gunnerPitch;
    V4 usePoint;
    V4 muzzle0;
    V4 muzzle1;
    void Aim() {
        V4 v = useOffset;
        v.RotY(yaw);
        v += pos;
        usePoint = v;
    }
};
extern "C" void Ent_BALLISTA3_GetAimPoint(P *, V4 *, f32, f32);
/* Works out the places that move with the ballista. The eye is 5 units behind and 1.25 above the pivot and tilts with the barrel, the muzzles turn round
   the pivot, and the gunner and the place to use it from only turn with the base. */
extern "C" void Ent_BALLISTA3_UpdateAimPoints(P *ballista) {
    Mtx eye(V4(0.0f, 0.0f, -5.0f));
    eye.RotX(ballista->pitch);
    eye.Translate(ballista->pivot + V4(0.0f, 1.25f, 0.0f));
    eye.RotY(ballista->yaw);
    eye.Translate(ballista->pos);
    ballista->eye = eye.GetPos();
    Ent_BALLISTA3_GetAimPoint(ballista, &ballista->focus, ballista->pitch, ballista->yaw);
    Mtx gunner(ballista->gunnerOffset);
    gunner.RotY(ballista->yaw);
    gunner.Translate(ballista->pos);
    ballista->gunner = gunner.GetPos();
    ballista->gunnerYaw = ballista->yaw;
    ballista->gunnerPitch = -ballista->pitch;
    Mtx pivot(ballista->pivot);
    pivot.RotY(ballista->yaw);
    pivot.Translate(ballista->pos);
    V4 pivotPlace = pivot.GetPos();
    Mtx muzzle(ballista->muzzleOffset0 - ballista->pivot);
    muzzle.RotX(ballista->pitch);
    muzzle.RotY(ballista->yaw);
    muzzle.Translate(pivotPlace);
    ballista->muzzle0 = muzzle.GetPos();
    muzzle.SetTranslation(ballista->muzzleOffset1 - ballista->pivot);
    muzzle.RotX(ballista->pitch);
    muzzle.RotY(ballista->yaw);
    muzzle.Translate(pivotPlace);
    ballista->muzzle1 = muzzle.GetPos();
    ballista->Aim();
}

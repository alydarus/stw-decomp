/* 8027f710 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterVaporised_Start */
//CPP
#include "match/ctx.h"


/* Bone-chain beam: for each entry list of the table row, walks the segments bone(k) -> bone(k+1) and emits 3 or 4 points a quarter
   of the way apart. Sibling of 8027e7c4 (same table layout, bone lookup and loop, different table and output). */
typedef unsigned char u8;
struct V3 { float x, y, z; V3() {} V3(float a, float b, float c) : x(a), y(b), z(c) {} };
/* ORIGINAL READS UNSET VALUE: w is never set by the constructor: the original stores an uninitialised register into p.w
   (DOL stfs f27 0x34(r1) / 0x54(r1); f27 is only saved and restored, never written) */
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float a, float b, float c) : x(a), y(b), z(c) {}
    V4(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    V4 &operator+=(const V4 &o) { x += o.x; y += o.y; z += o.z; return *this; }
};
#define SHARED_OWN_V3
#define SHARED_OWN_V4
#include "include/shared/character.h"
static inline V4 operator*(const M44 &m, const V3 &v) {
    return V4(v.x * m.m[0][0] + v.y * m.m[0][1] + v.z * m.m[0][2] + m.m[0][3],
              v.x * m.m[1][0] + v.y * m.m[1][1] + v.z * m.m[1][2] + m.m[1][3],
              v.x * m.m[2][0] + v.y * m.m[2][1] + v.z * m.m[2][2] + m.m[2][3]);
}
static inline V4 operator-(const V4 &a, const V4 &b) { return V4(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline V4 operator*(const V4 &a, float k) { return V4(a.x * k, a.y * k, a.z * k); }
static inline V4 operator/(const V4 &a, float d) { float k = 1.0f / d; return V4(a.x * k, a.y * k, a.z * k); }
struct Skeleton { char p0[4]; int x4; char p8[0x624 - 8]; u8 bone_map[0x23]; };
/* pos, skeleton and matrices at the same offsets as in 80284404 */
static inline u8 bone(Skeleton *sk, int idx) {
    u8 b;
    if (sk == 0) {
        b = 0;
    } else {
        signed char c = idx;
        b = c;
        if (c < 0x23) b = sk->bone_map[c];
        if (b >= sk->x4) b = sk->bone_map[0];
    }
    return b;
}
struct Entry { int bone; V3 p; int pad; };
static inline M44 *boneMtx(Skeleton *sk, M44 *base, int id) { return &base[(signed char)bone(sk, id)]; }
struct Table { char p0[8]; Entry **x8; };
template <class T, int N> struct Array { T v[N]; T &operator[](int i) { return v[i]; } };
struct Beam { char p0[0x200]; int x200; const Character *x204; int x208; float x20c; char p210[8]; Array<int, 0x20> x218; };
extern "C" Table *D_8033f9d0[];
extern "C" void *sda13_m6a54;
/* 4.0, a named constant whose value this code did not see: the DOL divides 1.0 by it at run time (loads at
   8027f6c0 and 8027f984); a visible 4.0f is folded to 0.25 by the compiler. Sibling 8027e7c4 also reads its 4.0 from data */
extern "C" const float sda2_m2c4c;
extern "C" void SpriteEffectsManager_StartVaporisedType0(void *, V4 *, V4 *);
extern "C" void SpriteEffectsManager_StartVaporisedType1(void *, V4 *, V4 *);
extern "C" void SpriteEffectsManager_ClearHandle(void *, int *);
extern "C" void CharacterVaporised_Start(float f, Beam *o, int type, const Character *a);
void CharacterVaporised_Start(float f, Beam *o, int type, const Character *a)
{
    Entry *e;
    int nb;
    o->x208 = type;
    o->x20c = f;
    o->x204 = a;
    o->x200 = 0;
    switch (type) {
    case 0: {
        V4 pos = a->pos;
        for (int i = 0; (e = D_8033f9d0[o->x208]->x8[i]) != 0; i++) {
            for (int k = 0; (nb = e[k + 1].bone) != -1; k++) {
                V4 s;
                Skeleton *sk0 = o->x204->anim.skeleton;
                V4 p = *boneMtx(sk0, o->x204->anim.bone_matrices, e[k].bone) * e[k].p;
                Skeleton *sk1 = o->x204->anim.skeleton;
                V4 q = *boneMtx(sk1, o->x204->anim.bone_matrices, nb) * e[k + 1].p;
                const V4 &d = q - p;
                s = d / sda2_m2c4c;
                int n = 4;
                if (k != 0) {
                    n = 3;
                    p += s;
                }
                for (int j = 0; j < n; j++) {
                    SpriteEffectsManager_StartVaporisedType0(sda13_m6a54, &p, &pos);
                    p += s;
                }
            }
        }
        break;
    }
    case 1: {
        V4 pos = a->pos;
        for (int i = 0; (e = D_8033f9d0[o->x208]->x8[i]) != 0; i++) {
            for (int k = 0; (nb = e[k + 1].bone) != -1; k++) {
                V4 s;
                Skeleton *sk0 = o->x204->anim.skeleton;
                V4 p = *boneMtx(sk0, o->x204->anim.bone_matrices, e[k].bone) * e[k].p;
                Skeleton *sk1 = o->x204->anim.skeleton;
                V4 q = *boneMtx(sk1, o->x204->anim.bone_matrices, nb) * e[k + 1].p;
                const V4 &d = q - p;
                s = d / sda2_m2c4c;
                int n = 4;
                if (k != 0) {
                    n = 3;
                    p += s;
                }
                for (int j = 0; j < n; j++) {
                    SpriteEffectsManager_StartVaporisedType1(sda13_m6a54, &p, &pos);
                    p += s;
                }
            }
        }
        break;
    }
    }
    for (int i = 0; i < 0x20; i++) SpriteEffectsManager_ClearHandle(sda13_m6a54, &o->x218[i]);
}

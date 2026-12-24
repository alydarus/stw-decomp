/* 80029ca0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func Update__12Actb8_ThrownFv */
/* Field names: character_generated.h; activity_id (8003fa74 +0x24c..0x2cc). */
//CPP
#include "match/ctx.h"

// variant 2: float dy;     float dz;     fl
// variant 5: dz = m->m[11] - o->v.z;     dy / d.x = v.m[0] - dx;     d.y = v
#include "match/G2/act3.h"
struct M44 { float m[16]; };
/* fields of the owner that act3.h leaves out (character_generated.h) */
struct Character { char p0[6]; unsigned short uid; char p8[0x254 - 8]; int activity_id; char p258[0x5f4 - 0x258]; char weapon_points[4]; };
struct Sk { int x0; int n; char p[0x624 - 8]; unsigned char map[0x23]; };
extern M44 gIdent;
extern int gBone[];
extern "C" void WeaponVolume_world_points(void *, int, M44 *, M44 *);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
static inline M44 *bone(Owner *o, int id) {
    Sk *sk = (Sk *)o->skeleton;
    unsigned char b;
    signed char c;
    if (!sk) return &gIdent;
    c = id;
    b = c;
    if (c < 0x23) b = sk->map[c];
    if (b >= sk->n) b = sk->map[0];
    return (M44 *)(o->bone_matrices + b * 0x40);
}
struct Actb8_Thrown : Activity {
    char p10[0x10]; Owner *x20; unsigned int x24; float x28; int x2c; signed char x30;
    void set(V4 *);
    void Update();
    bool valid() { if (x20 == 0) return false; if (x24 != ((Character *)x20)->uid) { x20 = 0; return false; } return true; }
};
void Actb8_Thrown::Update() {
    if (!valid() || ((Character *)x20)->activity_id != 0xb7) {
        bf().b2 = 1;
        bf().b1 = 1;
        loop(owner, 0x1a);
        x2c = 2;
        owner->f233.b6 = 1;
        owner->f233.b7 = 0;
        owner->f236.b2 = 1;
        owner->f5d0.b3 = 0;
        owner->f234.b0 = 0;
    }
    switch (x2c) {
    case 0:
        if (((Character *)x20)->activity_id != 0xb7) {
            bf().b2 = 1;
            bf().b1 = 1;
            loop(owner, 0x1a);
            x2c = 2;
        }
        break;
    case 1: {
        V4 d;
        M44 v;
        {
            Owner *t = x20;
            int k = x30;
            WeaponVolume_world_points(((Character *)t)->weapon_points, k, &v, bone(t, gBone[k]));
        }
        {
            Owner *o = owner;
            M44 *m = bone(o, 0);
            float dy;
    float dz;
    float dx;
            dz = m->m[11] - o->v.z;
    dy = m->m[7] - o->v.y;
    dx = m->m[3] - o->v.x;
            d.x = v.m[0] - dx;
    d.y = v.m[1] - dy;
    d.z = v.m[2] - dz;
        }
        set(&d);
        {
            float a = wrap(x28 + x20->yaw, 6.2831855f);
            Owner *q = owner;
            if (q->yaw != a) q->yawChanged = 1;
            q->yaw = a;
        }
        break;
    }
    }
}



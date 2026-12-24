/* NegPickupShot_Launch @ 8017ca08  EXACT GC/2.7 - gama20000 (AI-generated: upstream clean draft; Xbox vector recovery: Claude Opus 5.5)
   Xbox partner 0x12ad10, rebuilt from its vector calls: b = t->pos (copy), b.y = 1 + t->x1fc (GC x224),
   d = b - o->pos (0x1ad760, new vector), d.y = 0, tm = d.len() / G (0x1ad980: sqrt(x*x+y*y+z*z)),
   m = t->pos - t->x70 (GC x58), m *= k (0x1ad2e0), b += m (0x1ad260), o->x10 = b - o->pos (0x1ad760 + 0x1ad6f0),
   o->x10.normalize() (0x1ad8b0: 1/sqrt(x*x+y*y+z*z) times each), o->x10 *= G (0x1ad2e0).
   The only caller (Ent_NEG_PICKUP_launch_shot) passes two integer arguments: the old draft's leading float parameter did not
   exist; the f1 stored to o->x1c is the never-set w of the b - o->pos temporary. operator*= takes the factor by
   const reference: the DOL reloads sda_m7de4 after each component store (aliasing through the reference); the
   Xbox build passes it by value (same question as 80040bec/801530ec; the upstream clean match Actb7_Throw_PredictTarget
   declares V3 operator*(const f32 &k) const). Fields and bits are named by offset.
   V4 is written exactly as in the neighbouring match NegPickupShot_deflect (same len(), normalize() = *this *= 1 / len(),
   operator*=(const f32 &)), so the two functions agree on the shared class; both still match. */
#include "include/game/inl_shared.h"
typedef unsigned char u8;
typedef float f32;

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 &operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
    V4 &operator+=(const V4 &b) { x += b.x; y += b.y; z += b.z; return *this; }
    V4 &operator*=(const f32 &k) { x *= k; y *= k; z *= k; return *this; }
    f32 len() const { return My_sqrtf(z * z + (x * x + y * y)); }
    void normalize() { *this *= 1.0f / len(); }
};
struct T { char p0[0x14]; V4 x14; char p24[0x58 - 0x24]; V4 x58; char p68[0x224 - 0x68]; f32 x224; };
struct O {
    V4 x0;
    V4 x10;
    char p20[4];
    T *x24;
    char p28[4];
    f32 x2c;
    u8 b7 : 1;
    u8 b5 : 2;
    u8 b4 : 1;
    u8 b0 : 4;
};
extern "C" f32 sda_m7de4;
extern "C" f32 sda_m8000;

extern "C" void NegPickupShot_Launch(O *o, unsigned int fl) {
    o->x2c = 0.0f;
    o->b4 = 1;
    o->b7 = 1;
    V4 b = o->x24->x14;
    b.y = 1.0f + o->x24->x224;
    V4 d = b - o->x0;
    d.y = 0.0f;
    f32 tm = d.len() / sda_m7de4;
    switch (fl & 3) {
    case 0:
        tm *= 1.26f;
        break;
    case 1:
        tm *= 0.1f;
        break;
    default:
        tm *= 0.5f;
        break;
    }
    V4 m = o->x24->x14 - o->x24->x58;
    m *= sda_m8000 * tm;
    b += m;
    o->x10 = b - o->x0;
    o->x10.normalize();
    o->x10 *= sda_m7de4;
}

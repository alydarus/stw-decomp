/* Character_WillSlideOff @ 8004279c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; review edits by GPT-6.3 Astra) */
/* Field names: health_mode (character_generated.h); slide_vel (80041050: slides down steep ground); ground_normal,
   surface_type (80042258: ground under the feet, its normal and surface, roof above); prev_pos (80045e44 keeps the
   place before the move). */
/* Xbox partner 0xa72c0 (thiscall, ret 0x10) only reads the object, so it is const here:
   GC 80042b90 loads x14.y into f28 and 80042ca4 reuses it across both calls. Every vector step is a call into
   the Xbox V4 library, inline members here: near 0x1ad360, magXZ2 0x1ad550, 3-float constructor 0x1ad190 (w left unset),
   set 0x1ad160, unary minus 0x1ad820, operator*(float) 0x1ad7a0, operator+ 0x1ad720, operator+= 0x1ad260 and
   operator= 0x1ad6f0 (returns by value). Same object layout as 80041050 (x14, x58, x1c8, bit a2 of the byte at 0x234,
   x244 in 6..11, xe70; Xbox 0x20, 0x70, 0x1a0, 0x20c, 0x21c, 0xf30), plus x34c (Xbox 0x3dc).
   Locals a, b and c: in the first step the Xbox builds -xe70 * 3, t + a and nv * dt in the same frame slots (esp+0x50,
   +0x80, +0x60) that the loop later assigns with operator=, so they are modelled as locals built before the loop and
   reassigned in it. Written as one expression, MWCC keeps the inner temporaries in memory (three more stores, frame
   0x20 larger). Only the unary-minus results (this of operator*) stay in memory, as in the DOL.
   ORIGINAL READS UNSET VALUE: pos comes from operator+ (w left unset) and q = pos copies its four lanes. The DOL
   stores f1, which still holds the incoming lim before any call, into pos.w (80042b98) and copies that
   slot into q.w (80042c34 / 80042c4c); Xbox 0xa743f and 0xa7472..95 also show this copy. Xbox 0xa75a5,
   0xa75d0 and 0xa761f also assign whole temporaries to a, b and c (0x1ad6f0 copies 16 bytes, 0x1ad720 and
   0x1ad7a0 produce xyz). Those fourth-lane copies disappear in the GC loop. The direction uses xyz only.
   Grey-area call, comparisons with true / false: the DOL keeps the height comparison and the speed cutoff as bits. It tests the
   former against one and the latter for zero: mfcr; rlwinm; cmplwi r0, 1 (800428b0..800428b8 and 80042cac..80042cb4) for the height test, and
   mfcr; rlwinm. (80042b18..80042b1c and 80042db0..80042db4) for the speed test. That is what
   (x14.y - *h > lim) == true and (m > 0.70710677f) == false give; written as plain ifs, through a bool local or an
   inline bool, both become direct branches. The Xbox branches directly.
   near, in6_11 and is2_3 are inline bool helpers (li 0 / li 1, clrlwi.);
   is2_3 sets its result to false before the two compares, as the DOL does.
   Both GC callers pass an unused second float, 0.25f in f2 (80042770/80 and 800432f0/80043314).
   Argument order and byte return follow the published 800431b0 (80043318 tests the low byte). Xbox 0xa72c0
   leaves [ebp+0xc] unused. GC f1 is the limit (80042808), r4 and r5 are h and v.
   Eight direct calls test only the low byte of HullSet_SweepVertical (e.g. 80042c6c and 8007121c), hence u8 instead of int.
   Callees: Grid_GetHeightAndNormal (grid pointer at 0x80478748, declared as in 8017bed0), HullSet_SweepVertical (the caller tests its result
   as a byte; the hit record is the 0x20 bytes the callee writes: point at 0, plane pointer at 0x10) and fn_80012ad0.
   Constants 0.0001, sqrt(1/2) (both speed tests), 80, 3, 0.5 and 320 are the Xbox ones. */
#include "match/ctx.h"
#include "include/game/inl_shared.h"

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    V4 &operator+=(const V4 &o) { x += o.x; y += o.y; z += o.z; return *this; }
    V4 operator+(const V4 &o) const { return V4(x + o.x, y + o.y, z + o.z); }
    V4 operator-() const { return V4(-x, -y, -z); }
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    void set(f32 vx, f32 vy, f32 vz) { x = vx; y = vy; z = vz; }
    f32 magXZ2() const { return x * x + z * z; }
    bool near(const V4 &o, f32 e) const {
        if (x < o.x - e || x > o.x + e) return false;
        if (y < o.y - e || y > o.y + e) return false;
        if (z < o.z - e || z > o.z + e) return false;
        return true;
    }
};
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct A {
    char p00[0x14];
    V4 pos;
    char p24[0x58 - 0x24];
    V4 prev_pos;
    char p68[0x1c8 - 0x68];
    V4 ground_normal;
    char p1d8[0x234 - 0x1d8];
    F8 f234;
    char p235[0x244 - 0x235];
    int surface_type;
    char p248[0x34c - 0x248];
    int health_mode;
    char p350[0xe70 - 0x350];
    V4 slide_vel;
};
/* as written by HullSet_SweepVertical */
struct H { V4 x0; V4 *x10; f32 x14; u16 x18; s16 x1a; u32 x1c; };
struct T0 { f32 x0; f32 x4; f32 x8; };
extern "C" {
extern T0 D_80360434;
extern void *D_80478748;
void *Grid_GetHeightAndNormal(void *g, const V4 *p, void *a, f32 *h);
u8 HullSet_SweepVertical(void *c, const V4 *p, const V4 *d, H *hit, int face, f32 t);
f32 fabsf_ptr(f32 *p);
}

static inline bool in6_11(int s) { return s >= 6 && s <= 11; }
static inline bool is2_3(int s) { bool r = false; if (s == 2 || s == 3) r = true; return r; }

extern "C" u8 Character_WillSlideOff(const A *o, f32 *h, V4 *v, f32 lim, f32) {
    if (o->pos.near(o->prev_pos, 0.0001f)) return false;
    if ((o->pos.y - *h > lim) == true) return true;
    if (!(o->f234.a2 || in6_11(o->surface_type))) return false;
    if (is2_3(o->health_mode) && My_sqrtf(o->ground_normal.magXZ2()) > 0.70710677f) return false;
    f32 m = My_sqrtf(v->magXZ2());
    if ((m > 0.70710677f) == false) return false;
    V4 t(m * v->x * 80.0f, 0.0f, m * v->z * 80.0f);
    V4 a = -o->slide_vel * 3.0f;
    V4 b = t + a;
    V4 nv = o->slide_vel + b * D_80360434.x4;
    V4 c = nv * D_80360434.x4;
    V4 pos = o->pos + c;
    for (u32 i = 0; i < 100; i++) {
        void *cell = Grid_GetHeightAndNormal(D_80478748, &pos, v, h);
        V4 q = pos;
        q.y += 0.5f;
        V4 d(0.0f, *h - q.y, 0.0f);
        H hit;
        if (HullSet_SweepVertical(cell, &q, &d, &hit, 3, 0.0f)) {
            *h = hit.x0.y;
            *v = *hit.x10;
        }
        if ((o->pos.y - *h > lim) == true) return true;
        m = My_sqrtf(v->magXZ2());
        if ((m > 0.70710677f) == false) return false;
        t.set(m * v->x * 80.0f, 0.0f, m * v->z * 80.0f);
        a = -nv * 3.0f;
        b = t + a;
        nv += b * D_80360434.x4;
        c = nv * D_80360434.x4;
        pos += c;
        if (fabsf_ptr(&pos.x) >= 320.0f) return true;
        if (fabsf_ptr(&pos.y) >= 320.0f) return true;
        if (fabsf_ptr(&pos.z) >= 320.0f) return true;
    }
    return true;
}

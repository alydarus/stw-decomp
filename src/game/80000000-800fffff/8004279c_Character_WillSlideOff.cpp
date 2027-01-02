/* Character_WillSlideOff @ 8004279c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; review edits by GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Would this character slide over an edge? Plays the slide of 80041050 forward for up to 100 frames from where he stands now: true as soon as the
   ground lies more than highestDrop below him or he leaves the level (after 100 frames too), false when the ground becomes less steep than 45 degrees.
   *ground and *normal: height and normal of the ground under him; they are changed on the way. */
/* Field names: health_mode (character_generated.h); slide_vel (80041050: slides down steep ground); ground_normal,
   surface_type (80042258: ground under the feet, its normal and surface, roof above); prev_pos (80045e44 keeps the
   place before the move). */
/* Xbox partner 0xa72c0 (thiscall, ret 0x10) only reads the object, so it is const here:
   GC 80042b90 loads x14.y into f28 and 80042ca4 reuses it across both calls. Every vector step is a call into
   the Xbox V4 library, inline members here: near 0x1ad360, magXZ2 0x1ad550, 3-float constructor 0x1ad190 (w left unset),
   set 0x1ad160, unary minus 0x1ad820, operator*(float) 0x1ad7a0, operator+ 0x1ad720, operator+= 0x1ad260 and
   operator= 0x1ad6f0 (returns by value). Same object layout as 80041050 (x14, x58, x1c8, bit a2 of the byte at 0x234,
   x244 in 6..11, xe70; Xbox 0x20, 0x70, 0x1a0, 0x20c, 0x21c, 0xf30), plus x34c (Xbox 0x3dc).
   Locals braking, acceleration and way: in the first step the Xbox builds -xe70 * 3, downhill + braking and velocity * dt in the same frame slots (esp+0x50,
   +0x80, +0x60) that the loop later assigns with operator=, so they are modelled as locals built before the loop and
   reassigned in it. Written as one expression, MWCC keeps the inner temporaries in memory (three more stores, frame
   0x20 larger). Only the unary-minus results (this of operator*) stay in memory, as in the DOL.
   ORIGINAL READS UNSET VALUE: place comes from operator+ (w left unset) and from = place copies its four lanes. The DOL
   stores f1, which still holds the incoming highestDrop before any call, into place.w (80042b98) and copies that
   slot into from.w (80042c34 / 80042c4c); Xbox 0xa743f and 0xa7472..95 also show this copy. Xbox 0xa75a5,
   0xa75d0 and 0xa761f also assign whole temporaries to braking, acceleration and way (0x1ad6f0 copies 16 bytes, 0x1ad720 and
   0x1ad7a0 produce xyz). Those fourth-lane copies disappear in the GC loop. The direction uses xyz only.
   Grey-area call, comparisons with true / false: the DOL keeps the height comparison and the speed cutoff as bits. It tests the
   former against one and the latter for zero: mfcr; rlwinm; cmplwi r0, 1 (800428b0..800428b8 and 80042cac..80042cb4) for the height test, and
   mfcr; rlwinm. (80042b18..80042b1c and 80042db0..80042db4) for the speed test. That is what
   (pos.y - *ground > highestDrop) == true and (steepness > SLOPE_45) == false give; written as plain ifs, through a bool local or an
   inline bool, both become direct branches. The Xbox branches directly.
   near, in6_11 and is2_3 are inline bool helpers (li 0 / li 1, clrlwi.);
   is2_3 sets its result to false before the two compares, as the DOL does.
   Both GC callers pass an unused second float, 0.25f in f2 (80042770/80 and 800432f0/80043314).
   Argument order and byte return follow the published 800431b0 (80043318 tests the low byte). Xbox 0xa72c0
   leaves [ebp+0xc] unused. GC f1 is the limit (80042808), r4 and r5 are ground and normal.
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
#define SHARED_OWN_V4
#include "include/shared/character.h"
/* as written by HullSet_SweepVertical */
struct Hit { V4 place; V4 *normal; f32 x14; u16 x18; s16 x1a; u32 x1c; };
struct FrameClock { f32 now; f32 step; f32 x8; };
extern "C" {
extern FrameClock D_80360434;
extern void *D_80478748;
void *Grid_GetHeightAndNormal(void *g, const V4 *p, void *a, f32 *h);
u8 HullSet_SweepVertical(void *c, const V4 *p, const V4 *d, Hit *hit, int face, f32 t);
f32 fabsf_ptr(f32 *p);
}

static inline bool in6_11(int s) { return s >= 6 && s <= 11; }
static inline bool is2_3(int s) { bool r = false; if (s == 2 || s == 3) r = true; return r; }

#define SLOPE_45 0.70710677f     /* length of the flat part of a normal that leans 45 degrees */
enum { FRAMES_AHEAD = 100 };
extern "C" u8 Character_WillSlideOff(const Character *character, f32 *ground, V4 *normal, f32 highestDrop, f32) {
    /* standing still, or on ground that does not let him slide */
    if (character->pos.near(character->prev_pos, 0.0001f)) return false;
    if ((character->pos.y - *ground > highestDrop) == true) return true;
    if (!(character->flags234.b2 || in6_11(character->ground_surface))) return false;
    if (is2_3(character->health.mode) && My_sqrtf(character->ground_normal.magXZ2()) > SLOPE_45) return false;
    f32 steepness = My_sqrtf(normal->magXZ2());
    if ((steepness > SLOPE_45) == false) return false;
    /* the first frame, as 80041050 will do it: pulled downhill by the slope, held back by three times his speed */
    V4 downhill(steepness * normal->x * 80.0f, 0.0f, steepness * normal->z * 80.0f);
    V4 braking = -character->slide_velocity * 3.0f;
    V4 acceleration = downhill + braking;
    V4 velocity = character->slide_velocity + acceleration * D_80360434.step;
    V4 way = velocity * D_80360434.step;
    V4 place = character->pos + way;
    for (u32 step = 0; step < FRAMES_AHEAD; step++) {
        /* the ground there, or a floor of the scenery above it */
        void *cell = Grid_GetHeightAndNormal(D_80478748, &place, normal, ground);
        V4 from = place;
        from.y += 0.5f;
        V4 down(0.0f, *ground - from.y, 0.0f);
        Hit hit;
        if (HullSet_SweepVertical(cell, &from, &down, &hit, 3, 0.0f)) {
            *ground = hit.place.y;
            *normal = *hit.normal;
        }
        if ((character->pos.y - *ground > highestDrop) == true) return true;
        steepness = My_sqrtf(normal->magXZ2());
        if ((steepness > SLOPE_45) == false) return false;
        downhill.set(steepness * normal->x * 80.0f, 0.0f, steepness * normal->z * 80.0f);
        braking = -velocity * 3.0f;
        acceleration = downhill + braking;
        velocity += acceleration * D_80360434.step;
        way = velocity * D_80360434.step;
        place += way;
        if (fabsf_ptr(&place.x) >= 320.0f) return true;
        if (fabsf_ptr(&place.y) >= 320.0f) return true;
        if (fabsf_ptr(&place.z) >= 320.0f) return true;
    }
    return true;
}

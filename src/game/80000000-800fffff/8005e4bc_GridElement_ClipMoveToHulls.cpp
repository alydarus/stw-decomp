/* GridElement_ClipMoveToHulls @ 8005e4bc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra).
   Xbox caller 0xe3c72 -> 0xe3a20: the three-component constructor follows the early return.
   The free product takes its operands on the stack at 0x1adb00; 0xe3c23 then adds xyz to the position. 0x1ad6f0 copies all four fields and returns a value.
   GC 0x8005e560 explicitly supplies push in r7; the floor test accepts it unused. The step test uses it in r9.
   0x80022b78/94 read the activity vptr and owner at +0xc/+0x80. The guards for ground/give are 0x8047869f/a4. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

struct V4 {
    f32 x, y, z, w;
    V4 operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    V4() {}
    V4(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
    V4 &operator+=(const V4 &v) { x += v.x; y += v.y; z += v.z; return *this; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
static inline V4 operator*(f32 k, const V4 &v) { return V4(v.x * k, v.y * k, v.z * k); }
struct Character;
struct GridElement { u8 pad0[0x3c]; unsigned int count; };
extern Character *sda_m7708;
extern "C" {
u8 GridElement_ClipSegmentToWall(GridElement *, const V4 *, V4 *, V4 *, V4 *, f32, f32);
u8 GridElement_ProbeWall(GridElement *, const V4 *, V4 *, V4 *, u8 *, u8 *, V4 *, f32, f32);
u8 HullSet_ContainsPoint(GridElement *, V4 *, int, f32);
void Activities_StartStandAirborne(ActivitySlot *, const V4 *);
}
extern "C" u8 GridElement_ClipMoveToHulls(GridElement *w, f32 h, Character *f, const V4 *at, V4 *pos, V4 *out) {
    u8 got;
    f32 lift;
    if (w->count == 0) {
        f->flags236.b7 = 0;
        return 0;
    }
    got = 0;
    V4 push(0.0f, 0.0f, 0.0f);
    lift = 0.5f + h;
    if (f->flags234.b0) lift = h;
    if (GridElement_ClipSegmentToWall(w, at, pos, out, &push, h, pos->y + lift)) got = 1;
    static u8 player_ground = 0;
    if (f == sda_m7708) {
        if (GridElement_ClipSegmentToWall(w, at, pos, out, &push, 0.0f, pos->y + lift)) got = 1;
    }
    u8 fell = 0;
    u8 ground = 0;
    if (f->flags236.b7) {
        V4 probe;
        probe.x = pos->x;
        probe.y = pos->y;
        probe.z = pos->z;
        probe.w = pos->w;
        probe.y = pos->y + lift;
        f->flags236.b7 = HullSet_ContainsPoint(w, &probe, 2, h);
        got = 0;
    } else {
        V4 found;
        if (GridElement_ProbeWall(w, at, pos, &found, &fell, &ground, &push, h, h + (0.5f + pos->y))) {
            if (fell) {
                f->flags236.b7 = 1;
                ActivitySlot *m = &f->activity;
                m->data.flags.half.f1 = 1;
                m->data.flags.half.f4 = 1;
                m->data.flags.half.f11 = 1;
                Activities_StartStandAirborne(m, at);
            }
            if (!got) {
                got = 1;
                *out = found;
            }
        }
        if (f == sda_m7708) player_ground = ground;
    }
    static f32 give = 0.5f;
    *pos += give * push;
    return got;
}

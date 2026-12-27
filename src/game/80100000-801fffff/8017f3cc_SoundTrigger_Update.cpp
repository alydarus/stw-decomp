/* SoundTrigger_Update @ 8017f3cc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
   AI-generated. Per-frame update of a tracked sound link: while sound is enabled (sda_m6cbd) and the tracker is
   on, a link whose entity still answers to the stored id gets distance = range - scale * |camera - p| (when scale
   is non-zero) and the entity's position copied from p; a stale link is dropped; without a link, flags 0x10000 and
   0x100 with bit 1 start one through fn_8017f610.
   - p is `const V4 *`: the DOL copies *p into the entity with two registers in a pipeline (load x, load y,
     store x, ...), at 8017f5a4..c0. fn_8017f610 only reads its V4 argument and makes
     the same pipelined copy (8017fa40..5c). The callee also reads track+0x40 at 8017fa30. The caller (8015c518) passes the global at 0x803af458.
   - Camera position and difference are written through pointers to stack locals: the DOL stores the camera
     V3 at sp+0x1c and the difference at sp+0xc and never reads them back, differences computed y, x, z.
   - Squared length with named products (no fmadds in the DOL); sqrtf is the MSL inline (0.5/3.0/0.0 at
     r2-0x5758/-0x5750/-0x5748); 0.0f at r2-0x5760 checked in the DOL. SoundStream_is_active is 80264810.
 * GC 8017cd40 tests Stream::delay and Stream::data at +0x82 and +0 before SoundStream_is_active.
 * GC 8017f610 receives the sound type from +0x14 and stores it in SoundTrigger::type. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE
struct V3 {
    f32 x, y, z;
    V3() {}
    V3(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
};
struct V4 {
    f32 x, y, z, w;
    V4 &operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
struct Cam { char p0[0xc]; f32 x; char p10[0xc]; f32 y; char p20[0xc]; f32 z; };
#define SOUND_VEC V4
#include "include/sound.h"
static inline void cam_pos(V3 *o, const Cam *c) { o->x = c->x; o->y = c->y; o->z = c->z; }
static inline void sub(V4 *o, const V3 *a, const V4 *b)
{
    f32 dy = a->y - b->y;
    f32 dx = a->x - b->x;
    f32 dz = a->z - b->z;
    o->x = dx;
    o->y = dy;
    o->z = dz;
}
static inline f32 len2(const V4 *v)
{
    f32 xx = v->x * v->x;
    f32 yy = v->y * v->y;
    f32 zz = v->z * v->z;
    return xx + yy + zz;
}
extern "C" {
extern Cam D_8044ac18;
extern u8 sda_m6cbd;
u8 SoundVoice_IsPlaying(SoundStream *e);
void Play__12SoundTriggerFRC6Vectori(SoundTrigger *, const V4 *, int);
void SoundTrigger_Update(SoundTrigger *t, const V4 *p);
}
void SoundTrigger_Update(SoundTrigger *t, const V4 *p)
{
    if (!sda_m6cbd)
        return;
    if (!t->samples)
        return;
    if (t->channel) {
        SoundStream *e = t->channel->voice;
        bool ok = false;
        if (t->sample == e->stream && (e->delay != 0 || (e->ax && SoundVoice_IsPlaying(e))))
            ok = true;
        if (ok) {
            if (t->falloff != 0.0f) {
                V3 cv;
                V4 dv;
                V3 *c = &cv;
                V4 *d = &dv;
                cam_pos(c, &D_8044ac18);
                sub(d, c, p);
                t->channel->priority = t->priority - t->falloff * sqrtf(len2(d));
            }
            e->place = *p;
        } else {
            t->channel = 0;
        }
    } else if (t->started && (t->flags & 0x10000) && (t->flags & 0x100)) {
        Play__12SoundTriggerFRC6Vectori(t, p, t->group);
    }
}

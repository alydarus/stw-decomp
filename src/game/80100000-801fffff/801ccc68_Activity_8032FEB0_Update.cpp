/* Activity_8032FEB0_Update @ 801ccc68  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * GC 801cccb4..801cccd0 passes the x/z differences of the target and owner to fn_802d1ea0.
 * The owner loaded at 801ccd00 supplies the clip id at 801ccd04 and the restart id at 801ccd6c.
 * The clip query is read-only. 8003b870..8003b8a0 initialise the 388 skeleton slots.
 * 801ccd84/90 pass the animation player at +0xe0; 8007b400 reads player+0xcc. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct Anim { char p0[0x30]; u8 b7 : 1, fmt : 7; u8 at031; u8 at032; } Anim;
#include "include/gc_types.h"
#include "include/skeleton_generated.h"
typedef struct Ac { ActivityData activity; Character *at010; u32 at014; u8 at018; } Ac;
extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *tm); extern "C" void MatrixBlock_StartClip(AnimPlayer *tm, AnimPlayer *from);
extern "C" double atan2(double y, double x);
static inline Anim *current_clip(const Character *o) {
    return static_cast<Anim *>(o->anim.skeleton->anim_data[o->anim.clip_id]);
}
static inline void play_from(Character *o, int st, f32 t) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = st; o->anim.time = t; o->anim.speed = 1.0f;
    o->anim.frame = (int)(o->anim.time / 0.05f); o->anim.flags.b0 = 0;
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
static inline f32 heading_to(const Character *from, const Character *to) { return (f32)atan2(to->pos.x - from->pos.x, to->pos.z - from->pos.z); }
static inline void set_angle(Character *o, f32 a) {
    if (o->yaw != a) o->yaw_changed = 1;
    o->yaw = a;
}
extern "C" void Activity_8032FEB0_Update(Ac *a) {
    if (a->at010 != 0 && a->at014 != a->at010->uid) a->at010 = 0;
    if (a->at010 != 0) {
        f32 ang = heading_to(a->activity.owner, a->at010);
        set_angle(a->activity.owner, ang);
    }
    if (a->at018) {
        Character *o = a->activity.owner;
        Anim *an = current_clip(o);
        if (an->fmt == 3 && o->anim.time >= 0.05f * an->at032) {
            play_from(o, o->anim.clip_id, 0.05f * an->at031);
        }
    }
}

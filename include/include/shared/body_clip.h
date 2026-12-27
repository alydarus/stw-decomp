/* body_clip.h - starting and ending the clip of a RigidBody (match/rigid_body.h) as the entity classes do it: written out in place at 80227d20,
 * 8022803c, 80228128 (Ent_ANIMATION), 80230ec8 and 80230fcc (Ent_LEVER), 80232440 (Ent_ANIM_COMPOUND) with the same instructions each time. For C++. */
#ifndef SHARED_BODY_CLIP_H
#define SHARED_BODY_CLIP_H
#include "match/rigid_body.h"

/* The constructor with three values leaves w unset, and the copy reads it (ORIGINAL READS UNSET VALUE, f31 at 802280c4 and 802281d0). */
struct BodyPlace {
    f32 x, y, z, w;
    BodyPlace() {}
    BodyPlace(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
/* only the functions used here; the class table is not in this file */
struct BodySound {
    virtual void vm2(); virtual void vm3(); virtual void vm4();
    virtual void StartAt(const BodyPlace *, int);    /* +14 */
    virtual void vm6();
    virtual void Stop();                             /* +1c */
    virtual u8 IsLooped();                           /* +20 */
};
extern "C" {
extern RigidBodies D_8038d280;
void RigidBody_Reset(RigidBody *);
void RigidBody_Finish(RigidBody *, u8 notify);
void RigidBody_Pose(RigidBody *);
void SoundHook_OnObjectSound_stub(BodySound **);                      /* empty */
}

struct BodyClip : RigidBody {
    BodySound *&Sound() { return (BodySound *&)sound; }
    /* from the start, with its sound */
    void Play() {
        RigidBody_Reset(this);
        visible = 1;
        playing = 1;
        SoundHook_OnObjectSound_stub(&Sound());
        sound_wanted = 1;
        if (sound) {
            BodyPlace at;
            if (!has_matrix)
                at = BodyPlace(matrices->m[0][3], matrices->m[1][3], matrices->m[2][3]);
            else
                at = BodyPlace(matrix.m[0][3], matrix.m[1][3], matrix.m[2][3]);
            Sound()->StartAt(&at, 0);
        }
    }
    /* to its last frame */
    void End(u8 notify) {
        RigidBody_Finish(this, notify);
        frame = time / 0.1f;
        RigidBody_Pose(this);
    }
};
inline BodyClip *BodyClipAt(int i) { return (BodyClip *)&D_8038d280.bodies[i]; }

#endif

/* ActorAnimView_CaptureBlendPose @ 8007b3ec  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActorAnimView_CaptureBlendPose; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * ActorAnimView (anim_player.h) and play() (anim_play.h) supply the clip and loop fields.
 * 8007abfc uses the same root matrix (+0x40), height (+0xa0) and scale (+0xa4). */
//CPP
#include "match/ctx.h"

// Moves the pose (0xb0) of a streamed animation towards frame 0xc8, after waiting until that frame has been loaded.
// Xbox twin 0x5f900: pose = pose.Lerp(next, t) through a member that returns the vector by value (0x1ad070: this, hidden result,
// other, t) and is copied into the pose afterwards; bone 0 ahead of the loop there as well.
struct V4 {
    f32 x, y, z, w;
    V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
    V4 Lerp(const V4 &to, f32 t) const
    {
        return V4(x + t * (to.x - x), y + t * (to.y - y), z + t * (to.z - z), w + t * (to.w - w));
    }
};
struct V3 {
    f32 x, y, z;
    f32 &operator[](int i) { return (&x)[i]; }
};
struct Track { int x0; V3 *pos; };
struct Anim { int x0; u32 bones; int stride; Track *track[1]; };
struct Stream {
    char p0[8];
    V4 *frames;
    char pc[8];
    volatile u16 ready; // VOLATILE-OK: the ARAM callback MatrixBlock_TransferDone sets it when a transfer ends 0x800ab984
    char p16[0x40 - 0x16];
    f32 root[4][4];
    char p80[0xa0 - 0x80];
    f32 height;
    f32 scale;
    Anim *anim;
    char pac[4];
    V4 *pose;
    char pb4[4];
    f32 time;
    char pbc[4];
    f32 loop_start;
    f32 loop_duration;
    u32 loop_end_frame;
    int clip_id;
};
extern "C" void ActorAnimView_CaptureBlendPose(Stream *o);
void ActorAnimView_CaptureBlendPose(Stream *o)
{
    f32 t = (o->time - o->loop_start) / o->loop_duration;
    V4 *pose = o->pose;
    u32 frame = o->loop_end_frame;
    f32 y = o->height;
    y += t * (o->anim->track[o->clip_id]->pos[o->anim->stride * frame][1] - y);
    o->height = y;
    o->root[1][3] += y * o->scale;
    // polls the field the callback writes, 8007b454-8007b45c
    while (o->ready <= frame) {
    }
    V4 *next = o->frames + o->anim->bones * frame;
    pose[0] = pose[0].Lerp(next[0], t);
    for (u32 i = 1; i < o->anim->bones; i++) pose[i] = pose[i].Lerp(next[i], t);
}

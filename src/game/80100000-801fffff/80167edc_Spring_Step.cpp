/* Spring_Step @ 80167edc EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) vec4 copy via four float temps; g_frame struct padded >8 bytes so it is not SDA */
#include "match/N1/critical/ctx_crit.h"
struct FrameGlobals { char pad[4]; float frame_time; char more[16]; };   // 0x80360434: [1] = frame time (0x80360438)
extern FrameGlobals g_frame;
struct SpringParams;
struct Spring {
    unsigned char initialised, last_moved; unsigned char pad2[2];
    Vec4 prev_target;                       // +0x04
    bool Integrate(float dt, float max_step, const SpringParams *p, const Vec4 &target, Vec4 *tprev, Vec4 *out, float *moved);   // 80167fb0
    void Step(float max_step, const SpringParams *p, const Vec4 &target, Vec4 *out);                                              // 80167edc
};
void Spring::Step(float max_step, const SpringParams *p, const Vec4 &target, Vec4 *out)
{
    float moved;
    if (!initialised && !last_moved) {
        prev_target = target;
        float x = prev_target.x; float y = prev_target.y; float z = prev_target.z; float w = prev_target.w;
        out->x = x; out->y = y; out->z = z; out->w = w;
        return;
    }
    last_moved = Integrate(g_frame.frame_time, max_step, p, target, &prev_target, out, &moved);
    prev_target = target;
}

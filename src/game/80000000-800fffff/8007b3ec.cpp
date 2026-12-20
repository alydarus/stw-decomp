/* 8007b3ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007b3ec */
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
    volatile u16 ready; // VOLATILE-OK: the ARAM callback fn_800ab958 sets it when a transfer ends 0x800ab984
    char p16[0x5c - 0x16];
    f32 x5c;
    char p60[0xa0 - 0x60];
    f32 xa0;
    f32 xa4;
    Anim *anim;
    char pac[4];
    V4 *pose;
    char pb4[4];
    f32 xb8;
    char pbc[4];
    f32 xc0;
    f32 xc4;
    u32 frame;
    int xcc;
};
extern "C" void fn_8007b3ec(Stream *o);
void fn_8007b3ec(Stream *o)
{
    f32 t = (o->xb8 - o->xc0) / o->xc4;
    V4 *pose = o->pose;
    u32 frame = o->frame;
    f32 y = o->xa0;
    y += t * (o->anim->track[o->xcc]->pos[o->anim->stride * frame][1] - y);
    o->xa0 = y;
    o->x5c += y * o->xa4;
    // polls the field the callback writes, 8007b454-8007b45c
    while (o->ready <= frame) {
    }
    V4 *next = o->frames + o->anim->bones * frame;
    pose[0] = pose[0].Lerp(next[0], t);
    for (u32 i = 1; i < o->anim->bones; i++) pose[i] = pose[i].Lerp(next[i], t);
}

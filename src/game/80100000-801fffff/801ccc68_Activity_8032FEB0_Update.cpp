/* Activity_8032FEB0_Update @ 801ccc68  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * GC 801cccb4..801cccd0 passes the x/z differences of the target and owner to fn_802d1ea0.
 * The owner loaded at 801ccd00 supplies the clip id at 801ccd04 and the restart id at 801ccd6c.
 * The clip query is read-only. 8003b870..8003b8a0 initialise the 388 skeleton slots.
 * 801ccd84/90 pass the animation player at +0xe0; 8007b400 reads player+0xcc. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"
typedef struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } B8;

typedef struct Anim { char p0[0x30]; u8 b7 : 1, fmt : 7; u8 at031; u8 at032; } Anim;
#include "include/gc_types.h"
#include "include/skeleton_generated.h"
typedef struct Tm {
    char p0[0xa8]; Skeleton *at188; char p18c[8];
    int n; f32 time; f32 speed; char p1a0[0xc]; int state; B8 x1b0; char tail[0xe0 - 0xd1];
} Tm;
typedef struct Chr { char p0[6]; u16 at006; char p8[0x14 - 8]; f32 at014; char p18[0x1c - 0x18]; f32 at01c;
    char p20[0x50 - 0x20]; f32 at050; char p54[0xe0 - 0x54]; Tm tm; char p1c0[4]; u8 at1c4; } Chr;
typedef struct Ac { char p0[4]; Chr *owner; char p8[0x10 - 8]; Chr *at010; u32 at014; u8 at018; } Ac;
extern "C" void ActorAnimView_CaptureBlendPose(Tm *tm); extern "C" void MatrixBlock_StartClip(Tm *tm, Tm *from);
extern "C" double atan2(double y, double x);
static inline Anim *current_clip(const Chr *o) {
    return static_cast<Anim *>(o->tm.at188->anim_data[o->tm.state]);
}
static inline void play_from(Chr *o, int st, f32 t) {
    if (o->tm.x1b0.b0) ActorAnimView_CaptureBlendPose(&o->tm);
    o->tm.state = st; o->tm.time = t; o->tm.speed = 1.0f;
    o->tm.n = (int)(o->tm.time / 0.05f); o->tm.x1b0.b0 = 0;
    MatrixBlock_StartClip(&o->tm, &o->tm);
}
static inline f32 heading_to(const Chr *from, const Chr *to) { return (f32)atan2(to->at014 - from->at014, to->at01c - from->at01c); }
static inline void set_angle(Chr *o, f32 a) {
    if (o->at050 != a) o->at1c4 = 1;
    o->at050 = a;
}
extern "C" void Activity_8032FEB0_Update(Ac *a) {
    if (a->at010 != 0 && a->at014 != a->at010->at006) a->at010 = 0;
    if (a->at010 != 0) {
        f32 ang = heading_to(a->owner, a->at010);
        set_angle(a->owner, ang);
    }
    if (a->at018) {
        Chr *o = a->owner;
        Anim *an = current_clip(o);
        if (an->fmt == 3 && o->tm.time >= 0.05f * an->at032) {
            play_from(o, o->tm.state, 0.05f * an->at031);
        }
    }
}

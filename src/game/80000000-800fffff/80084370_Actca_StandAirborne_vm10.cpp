/* Actca_StandAirborne_vm10 @ 80084370  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80084370; polished by gama20000 (AI-generated: Gemini Carbon, GPT-6.3 Astra) */
/* 803181f8 + 0x10. Character animation offsets +0xe0 to +0x1b0 follow character_generated.h. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0xe0];
    char anim[0x194 - 0xe0];
    int anim_frame;
    f32 anim_time, anim_rate, anim_time_prev, anim_frame_err;
    int anim_frame_end;
    int anim_id;
    Bits anim_flags;
};
struct Activity {
    Bits flags;
    Character *owner;
    int id;
    virtual ~Activity();                 /* 0x80022bbc */
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
extern "C" {
void fn_8007b3ec(void *);
void fn_800abb38(void *, void *);
}
/* same inline as in 80082658 */
static inline f32 FrameTime(int frame) { return 0.05f * (f32)frame; }
static inline void Play(Character *a, int motion, int loop) {
    if (a->anim_flags.b7) fn_8007b3ec(a->anim);
    a->anim_id = motion;
    a->anim_time = 0.0f;
    a->anim_rate = 1.0f;
    a->anim_frame = a->anim_time / 0.05f;
    a->anim_flags.b7 = loop;
    if (loop) {
        a->anim_time_prev = a->anim_time;
        a->anim_frame_end = a->anim_frame + 2;
        a->anim_frame_err = FrameTime(a->anim_frame_end) - a->anim_time_prev;
    }
    fn_800abb38(a->anim, a->anim);
}
extern "C" void fn_80084370(Activity *p) { Play(p->owner, 0, 0); }

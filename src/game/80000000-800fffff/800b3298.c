/* 800b3298 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800b3298; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* character_generated.h gives the animation player at +0xe0 and frame/time/rate at +0x194..19c. anim_player.h identifies loop start, duration and end frame. GC 800abb38 reads the clip id at player +0xcc. Skeleton +0x28c is anim_data[0xa0] (skeleton_generated.h), with length at +8 as in 800b69cc. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[8]; float length; } Clip;
typedef struct { char p[0xc]; Clip *anim_data[0x184]; } Skeleton;
typedef struct { char p[0xe0]; char anim[0x188 - 0xe0]; Skeleton *skeleton; char p18c[0x194 - 0x18c]; int anim_frame; float anim_time, anim_rate, loop_start, loop_duration; int anim_frame_end; int anim_id; F8 anim_flags; char p1b1[0x234 - 0x1b1]; F8 f234; char p235[0x30c - 0x235]; F8 f30c; } Character;
typedef struct { F8 f0; char p1[3]; Character *owner; } Activity;
extern void fn_8007b3ec(char *);
extern void fn_800abb38(char *, char *);
static inline void play(Character *a, int id, float time, float speed, u8 loop) {
    if (a->anim_flags.a0) fn_8007b3ec(a->anim);
    a->anim_id = id;
    a->anim_time = time;
    a->anim_rate = speed;
    a->anim_frame = (int)(a->anim_time / 0.05f);
    a->anim_flags.a0 = loop;
    if (loop) {
        float t;
        a->loop_start = a->anim_time;
        a->anim_frame_end = a->anim_frame + 2;
        t = 0.05f * (float)a->anim_frame_end;
        a->loop_duration = t - a->loop_start;
    }
    fn_800abb38(a->anim, a->anim);
}
void fn_800b3298(Activity *o, u8 flag) {
    Character *a;
    o->owner->f30c.a5 = 1;
    if (flag) {
        a = o->owner;
        if (a->anim_id == 0xa0) {
            play(a, 0xa1, 0.0f, 1.0f, 1);
        } else {
            play(a, 0xa1, 0.0f, 1.0f, 0);
        }
        o->f0.a1 = 0;
    } else {
        float time;
        o->f0.a1 = 1;
        a = o->owner;
        time = a->skeleton->anim_data[0xa0]->length - 0.1f;
        play(a, 0xa0, time, 0.0f, 0);
        o->owner->f234.a1 = 1;
    }
}

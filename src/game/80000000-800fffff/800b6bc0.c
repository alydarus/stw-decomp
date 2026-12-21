/* 800b6bc0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800b6bc0; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* character_generated.h gives the animation player at +0xe0 and frame/time/rate at +0x194..19c. anim_player.h identifies loop start, duration and end frame. GC 800abb38 reads the clip id at player +0xcc. Activity owner at +4 follows gc_types.h. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct Character { char p[0x50]; float yaw; char p54[0xc4 - 0x54]; int char_type; char pc8[0xe0 - 0xc8]; char anim[0x194 - 0xe0];
    int anim_frame; float anim_time; float anim_rate; float loop_start; float loop_duration; int anim_frame_end; int anim_id; F8 anim_flags; char p1b1[0x1c4 - 0x1b1]; u8 x1c4;
    char p1c5[0x236 - 0x1c5]; F8 f236; } Character;
typedef struct { F8 flags; char p1[3]; Character *owner; char p8[0x38 - 8]; int x38; char p3c[0x44 - 0x3c]; int x44; F8 f48; } Activity;
extern void fn_8007b3ec(void *);
extern void fn_800abb38(void *, void *);
static inline float f2t(int n) { return 0.05f * (float)n; }
static inline void setanim(Character *e, int id, u8 loop) {
    if (e->anim_flags.a0) fn_8007b3ec(e->anim);
    e->anim_id = id;
    e->anim_time = 0.0f;
    e->anim_rate = 1.0f;
    e->anim_frame = (int)(e->anim_time / 0.05f);
    e->anim_flags.a0 = loop;
    if (loop) {
        e->loop_start = e->anim_time;
        e->anim_frame_end = e->anim_frame + 2;
        e->loop_duration = f2t(e->anim_frame_end) - e->loop_start;
    }
    fn_800abb38(e->anim, e->anim);
}
static inline void restart(Character *e) {
    e->anim_time = 0.0f;
    e->anim_frame = 0;
    fn_800abb38(e->anim, e->anim);
}
void fn_800b6bc0(Activity *s) {
    Character *e = s->owner;
    switch (e->anim_id) {
    case 0xa9: case 0xa6: case 0xa7:
        setanim(e, 0xa8, 1);
        break;
    case 0x9f: case 0xa0: case 0xa2:
        setanim(e, 0xa1, 1);
        break;
    case 0xa8: case 0xa1: case 0xa3: case 0xaa: case 0x113:
        setanim(e, 0, 1);
        s->flags.a2 = 1;
        s->flags.a1 = 1;
        break;
    case 0x112: case 0xab: case 0xac:
        setanim(e, 0x113, 1);
        break;
    case 0:
        restart(e);
        s->flags.a2 = 1;
        s->flags.a1 = 1;
        break;
    default:
        setanim(e, 0, 1);
        s->flags.a2 = 1;
        s->flags.a1 = 1;
        break;
    }
}

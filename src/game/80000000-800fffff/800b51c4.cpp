/* 800b51c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800b51c4; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* character_generated.h gives the animation player at +0xe0 and frame/time/rate at +0x194..19c. anim_player.h identifies loop start, duration and end frame. GC 800abb38 reads the clip id at player +0xcc. Activity fields follow gc_types.h. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct Character { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual u8 test(); char p4[0xe0 - 4]; char anim[0x194 - 0xe0]; int anim_frame; float anim_time; float anim_rate; float loop_start; float loop_duration; int anim_frame_end; int anim_id; F8 anim_flags; char p1b1[0x236 - 0x1b1]; F8 f236; char p237[0x30c - 0x237]; F8 f30c; };
struct Activity { u16 h; char p2[2]; Character *owner; int id; void *vtbl; };
struct OB { F8 b; };
extern "C" char D_80311958[], D_8031c0a0[];
extern "C" void fn_8007b3ec(void *);
extern "C" void fn_800abb38(void *, void *); /* GC 800abb38 reads the two player pointers, as in 800a6b40. */
extern "C" void fn_8015e46c(Character *, int, int);
extern "C" void fn_800404ac(Character *);
static inline void init(Activity *o, Character *a, int z, int one, int n, char *vt) {
    o->vtbl = D_80311958;
    o->h = __rlwimi(o->h, z, 13, 18, 18);
    o->h = __rlwimi(o->h, z, 12, 19, 19);
    o->h = __rlwimi(o->h, one, 11, 20, 20);
    o->h = __rlwimi(o->h, z, 10, 21, 21);
    o->h = __rlwimi(o->h, z, 4, 27, 27);
    o->owner = a;
    o->id = n;
    o->vtbl = vt;
    a->f236.a5 = one;
    a->f30c.a6 = one;
    ((OB *)o)->b.a2 = z;
    ((OB *)o)->b.a1 = z;
    ((OB *)o)->b.a4 = z;
}
extern "C" Activity *fn_800b51c4(Activity *o, Character *a) {
    int frame;
    init(o, a, 0, 1, 0xc4, D_8031c0a0);
    if (a->anim_flags.a0) fn_8007b3ec(a->anim);
    a->anim_id = 1;
    a->anim_time = 0.0f;
    a->anim_rate = 1.0f;
    a->anim_frame = (int)(a->anim_time / 0.05f);
    a->anim_flags.a0 = 1;
    a->loop_start = a->anim_time;
    frame = a->anim_frame;
    a->anim_frame_end = frame + 8;
    {
        float d = 0.05f * (float)a->anim_frame_end;
        a->loop_duration = d - a->loop_start;
    }
    fn_800abb38(a->anim, a->anim);
    fn_8015e46c(a, 0xf, -1);
    if (a->test()) fn_800404ac(a);
    return o;
}

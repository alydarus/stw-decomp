/* 800b1e04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP1A; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* character_generated.h gives the animation player at +0xe0 and frame/time/rate at +0x194..19c. anim_player.h identifies loop start, duration and end frame. GC 800abb38 reads the clip id at player +0xcc. Skeleton::anim_data follows skeleton_generated.h, clip length follows 800b69cc and the 4x4 bone matrices follow 800b3a04. */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */


typedef unsigned char u8;
typedef unsigned short u16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct Clip { char p[8]; float length; } Clip;
typedef struct Skeleton { char p[0xc]; Clip *anim_data[0x184]; } Skeleton;
typedef struct Mx { float m[4][4]; } Mx;
typedef struct A {
    char p[0xc4];
    int char_type;
    char pc8[0xe0 - 0xc8];
    char anim[0x188 - 0xe0];
    Skeleton *skeleton;
    struct Mx *bone_matrices;
    char p190[0x194 - 0x190];
    int anim_frame;
    float anim_time;
    float anim_rate;
    float loop_start;
    float loop_duration;
    int anim_frame_end;
    int anim_id;
    struct F8 anim_flags;
    char p1b1[0x234 - 0x1b1];
    struct F8 f234;
    char p235[0x30c - 0x235];
    struct F8 f30c;
} A;
typedef struct V3 { float x, y, z; } V3;
struct V3c { float x, y, z; V3c(float a, float b, float c) : x(a), y(b), z(c) {} };
extern "C" void fn_8007b3ec(void *);
extern "C" void fn_800abb38(void *, void *);
static inline void play(A *a, int s, float t, float r, u8 loop) {
    if (a->anim_flags.a0) fn_8007b3ec(a->anim);
    a->anim_id = s;
    a->anim_time = t;
    a->anim_rate = r;
    a->anim_frame = (int)(a->anim_time / 0.05f);
    a->anim_flags.a0 = loop;
    if (loop) {
        a->loop_start = a->anim_time;
        a->anim_frame_end = a->anim_frame + 2;
        {
            float d = 0.05f * (float)a->anim_frame_end;
            a->loop_duration = d - a->loop_start;
        }
    }
    fn_800abb38(a->anim, a->anim);
}
struct Activity {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    A *owner;
    int id;
    virtual void v0();
    Activity(A *o, int i) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(o), id(i) {}
};
struct D_8031c118 : Activity { D_8031c118(A *a); virtual void v0(); };
D_8031c118::D_8031c118(A *a) : Activity(a, 0x4a) {
    u8 t;
    a->f30c.a6 = 1;
    a->f234.a1 = 1;
    f2 = 0;
    f1 = 0;
    f4 = 0;
    t = 0;
    switch (a->anim_id) {
    case 0x72: case 0x73:
    case 0x9f: case 0xa0: case 0xa1:
    case 0xa6: case 0xa7: case 0xa8:
    case 0xae: case 0xaf: case 0xb0: case 0xb1: case 0xb2: case 0xb3: case 0xb4: case 0xb5: case 0xb6: case 0xb7: case 0xb8: case 0xb9: case 0xba: case 0xbb: case 0xbc: case 0xbd: case 0xbe: case 0xbf: case 0xc0: case 0xc1: case 0xc2: case 0xc3:
        t = 1;
        break;
    }
    if (!t) {
        Mx *m = a->bone_matrices;
        int s;
        float dd[4];
        V3c *v = (V3c *)dd;
        *v = V3c(m->m[0][2], m->m[1][2], m->m[2][2]);
        s = (v->y > 0.0f) ? 0xb4 : 0xb5;
        play(a, s, a->skeleton->anim_data[s]->length - 0.001f, 0.0f, 0);
    }
    a->f234.a1 = 1;
}
void use_d(A *a) { new D_8031c118(a); }

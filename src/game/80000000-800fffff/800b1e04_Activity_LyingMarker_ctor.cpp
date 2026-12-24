/* 800b1e04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__20Activity_LyingMarkerFP9Character */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h, skeleton_generated.h. */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */


typedef unsigned char u8;
typedef unsigned short u16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct K { char p[8]; float duration; } K;
typedef struct T { char p[0xc]; K *k[1]; } T;
typedef struct Mx { char p[8]; float zx; char pc[0xc]; float zy; char p1c[0xc]; float zz; } Mx;
typedef struct Character {
    char p[0xc4];
    int char_type;
    char pc8[0xe0 - 0xc8];
    char anim[0x188 - 0xe0];
    T *skeleton;
    struct Mx *bone_matrices;
    char p190[0x194 - 0x190];
    int anim_frame;
    float anim_time;
    float anim_rate;
    float anim_loop_start;
    float anim_loop_duration;
    int anim_loop_end_frame;
    int anim_id;
    struct F8 anim_flags;
    char p1b1[0x234 - 0x1b1];
    struct F8 flags234;
    char p235[0x30c - 0x235];
    struct F8 state30c;
} Character;
typedef struct V3 { float x, y, z; } V3;
struct V3c { float x, y, z; V3c(float a, float b, float c) : x(a), y(b), z(c) {} };
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
static inline void play(Character *a, int s, float t, float r, u8 loop) {
    if (a->anim_flags.a0) ActorAnimView_CaptureBlendPose(a->anim);
    a->anim_id = s;
    a->anim_time = t;
    a->anim_rate = r;
    a->anim_frame = (int)(a->anim_time / 0.05f);
    a->anim_flags.a0 = loop;
    if (loop) {
        a->anim_loop_start = a->anim_time;
        a->anim_loop_end_frame = a->anim_frame + 2;
        {
            float d = 0.05f * (float)a->anim_loop_end_frame;
            a->anim_loop_duration = d - a->anim_loop_start;
        }
    }
    MatrixBlock_StartClip(a->anim, a->anim);
}
struct Activity {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Character *owner;
    int id;
    virtual void v0();
    Activity(Character *o, int i) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(o), id(i) {}
};
struct Activity_LyingMarker : Activity { Activity_LyingMarker(Character *a); virtual void v0(); };
Activity_LyingMarker::Activity_LyingMarker(Character *a) : Activity(a, 0x4a) {
    u8 t;
    a->state30c.a6 = 1;
    a->flags234.a1 = 1;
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
        *v = V3c(m->zx, m->zy, m->zz);
        s = (v->y > 0.0f) ? 0xb4 : 0xb5;
        play(a, s, a->skeleton->k[s]->duration - 0.001f, 0.0f, 0);
    }
    a->flags234.a1 = 1;
}
void use_d(Character *a) { new Activity_LyingMarker(a); }

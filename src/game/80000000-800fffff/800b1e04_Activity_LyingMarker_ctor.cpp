/* 800b1e04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__20Activity_LyingMarkerFP9Character */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h, skeleton_generated.h. */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */


typedef unsigned char u8;
typedef unsigned short u16;
typedef struct K { char p[8]; float duration; } K;
typedef struct Skeleton { char p[0xc]; K *k[1]; } Skeleton;
typedef struct Mx { char p[8]; float zx; char pc[0xc]; float zy; char p1c[0xc]; float zz; } Mx;
struct V3 { float x, y, z; V3(float a, float b, float c) : x(a), y(b), z(c) {} };
#define SHARED_OWN_V3
#include "include/shared/character.h"
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
static inline void play(Character *a, int s, float t, float r, u8 loop) {
    if (a->anim.flags.b0) ActorAnimView_CaptureBlendPose(&a->anim);
    a->anim.clip_id = s;
    a->anim.time = t;
    a->anim.speed = r;
    a->anim.frame = (int)(a->anim.time / 0.05f);
    a->anim.flags.b0 = loop;
    if (loop) {
        a->anim.loop_start = a->anim.time;
        a->anim.loop_end_frame = a->anim.frame + 2;
        {
            float d = 0.05f * (float)a->anim.loop_end_frame;
            a->anim.loop_length = d - a->anim.loop_start;
        }
    }
    MatrixBlock_StartClip(&a->anim, &a->anim);
}
struct Activity_LyingMarker : Activity { Activity_LyingMarker(Character *a); virtual void v0(); };
Activity_LyingMarker::Activity_LyingMarker(Character *a) : Activity(a, 0x4a) {
    u8 t;
    a->state30c.b6 = 1;
    a->flags234.b1 = 1;
    f2 = 0;
    f1 = 0;
    f4 = 0;
    t = 0;
    switch (a->anim.clip_id) {
    case 0x72: case 0x73:
    case 0x9f: case 0xa0: case 0xa1:
    case 0xa6: case 0xa7: case 0xa8:
    case 0xae: case 0xaf: case 0xb0: case 0xb1: case 0xb2: case 0xb3: case 0xb4: case 0xb5: case 0xb6: case 0xb7: case 0xb8: case 0xb9: case 0xba: case 0xbb: case 0xbc: case 0xbd: case 0xbe: case 0xbf: case 0xc0: case 0xc1: case 0xc2: case 0xc3:
        t = 1;
        break;
    }
    if (!t) {
        Mx *m = ((struct Mx *)a->anim.bone_matrices);
        int s;
        float dd[4];
        V3 *v = (V3 *)dd;
        *v = V3(m->zx, m->zy, m->zz);
        s = (v->y > 0.0f) ? 0xb4 : 0xb5;
        play(a, s, a->anim.skeleton->k[s]->duration - 0.001f, 0.0f, 0);
    }
    a->flags234.b1 = 1;
}
void use_d(Character *a) { new Activity_LyingMarker(a); }

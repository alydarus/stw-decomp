/* G3 activity helpers on top of G2/act3.h */
#include "match/G2/act3.h"
struct BF { unsigned char a : 1, f6 : 1, f5 : 1, c : 5; };
static inline void loopN(Owner *o, int st, int k) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = st;
    o->anim.time = 0.0f;
    o->anim.speed = 1.0f;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 1;
    o->anim.loop_start = o->anim.time;
    o->anim.loop_end_frame = o->anim.frame + k;
    { float e = 0.05f * (float)o->anim.loop_end_frame; o->anim.loop_length = e - o->anim.loop_start; }
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
static inline void playS(Owner *o, int st, float sp) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = st;
    o->anim.time = 0.0f;
    o->anim.speed = sp;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 0;
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
/* hydra-node table (HydraHeads_Get) */
struct NX { char p[0x54]; B8 f54; };
struct NV { float x, y, z, w; };
struct NG { char p[0x20]; B8 f20; char p1[0xcc - 0x21]; NV v[15]; NV v1bc; float f1cc[8]; float f1ec[8]; char p2[0x30c - 0x20c]; NX *x30c[1]; char p3[0x354 - 0x310]; int x354; };
extern "C" NG *HydraHeads_Get(void);
extern NV D_803a8a1c;
extern float sda13_m7e24;
extern float sda13_m7e28;
static inline void setx(s8 k) {
    NG *g = (NG *)((char *)HydraHeads_Get() + k * 4);
    NX *x = g->x30c[0];
    x->f54.b2 = 0;
    x->f54.b3 = 1;
    x->f54.b4 = 0;
}
static inline void setv(s8 k) {
    NG *g = HydraHeads_Get();
    if (k < 7) {
        NV *s = &D_803a8a1c;
        g->v[k].x = s->x;
        g->v[k].y = s->y;
        g->v[k].z = s->z;
        g->v[k].w = s->w;
        g->f1cc[k] = sda13_m7e24;
        g->f1ec[k] = sda13_m7e28;
    } else {
        g->v[k].x = g->v1bc.x;
        g->v[k].y = g->v1bc.y;
        g->v[k].z = g->v1bc.z;
        g->v[k].w = g->v1bc.w;
        g->f1cc[k] = 2.0f;
        g->f1ec[k] = 100.0f;
    }
}

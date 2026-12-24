/* 800ad67c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_ImpactAnim_dtor */
/* Character fields from character_generated.h; yaw_changed as in 80017ab8 (set when yaw is written with a new
 * value). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x44]; u8 phys_enabled; char p45[0x50 - 0x45]; float yaw; char p54[0xe0 - 0x54]; char anim[0xb4]; int anim_frame; float anim_time; float anim_rate; char p1a0[0x1ac - 0x1a0]; int anim_id; F8 anim_flags; char p1b1[0x1c4 - 0x1b1]; u8 yaw_changed; char p1c5[0x233 - 0x1c5]; F8 flags233; char p234[2]; F8 flags236; char p237[0x30c - 0x237]; u8 state30c; } E;
typedef struct { int x0; E *x4; int x8; char *xc; } O;
extern char D_8031c1a4[];
extern char D_8031c1b8[];
extern void ActorAnimView_CaptureBlendPose(char *);
extern void MatrixBlock_StartClip(char *, char *);
extern void __dt__8ActivityFv(O *, int);
static inline int rndi(float v) { return v >= 0.0f ? (int)(0.5f + v) : (int)(v - 0.5f); }
static inline void base(O *o) {
    if (o) {
        o->xc = D_8031c1b8;
        o->x4->state30c = 0;
        __dt__8ActivityFv(o, 0);
    }
}
static inline void stop(E *q, int z) {
    q->anim_flags.a0 = z;
    MatrixBlock_StartClip(q->anim, q->anim);
}
static inline float wrap(float a) { return a - 6.2831854820251465f * (float)rndi(a / 6.2831854820251465f); }
static inline void seta(E *e, float a) { if (e->yaw != a) e->yaw_changed = 1; e->yaw = a; }
O *Activity_ImpactAnim_dtor(O *o) {
    if (o) {
        E *e;
        o->xc = D_8031c1a4;
        o->x4->flags233.a7 = 0;
        o->x4->phys_enabled = 1;
        o->x4->flags236.a5 = 0;
        e = o->x4;
        if (e->anim_id == 0x90) {
            float r = wrap(3.1415927410125732f + e->yaw);
            if (e->yaw != r) e->yaw_changed = 1;
            e->yaw = r;
            {
                E *q = o->x4;
                if (q->anim_flags.a0) ActorAnimView_CaptureBlendPose(q->anim);
                q->anim_id = 0x1a;
                q->anim_time = 0.0f;
                q->anim_rate = 1.0f;
                q->anim_frame = q->anim_time / 0.05000000074505806f;
                stop(q, 0);
            }
        }
        base(o);
    }
    return o;
}

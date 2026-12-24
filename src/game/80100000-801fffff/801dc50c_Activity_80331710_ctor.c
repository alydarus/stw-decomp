/* 801dc50c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_80331710_ctor; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct P { char p0[0x18]; float pos_y; char p1c[0x8]; float vel_x; float vel_y; float vel_z; float vel_w; char p34[0xac]; char anim[4]; char pe4[0xb0]; int anim_frame; float anim_time; float anim_rate; float anim_time_prev; float anim_frame_err; int anim_frame_end; int anim_id; struct F8 anim_flags; char p1b1[0x82]; struct F8 flags233; struct F8 flags234; char p235[0xb]; u8 hang_time; char p241[0xcb]; struct F8 state30c; char p30d[0x2e7]; int weapon_kind; } P;
typedef struct Q { char p0[0x548]; void *x548; } Q;
typedef struct O { struct F8 x0; char p1[0xb]; void *xc; char p10[0x8]; Q *x18; char p1c[0x54]; float x70; float x74; } O;
extern char D_80331710[];
extern char D_803af484[];
extern P *sda_m7708;
extern void __ct__10AttackBaseFP9CharacteriP3HitPC5Place(O *, P *, int, int, int);
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
extern void CombatActivity_SetState2(O *);
extern void CombatManager_post_note8(void *, P *);
extern void fn_80204340(void *, int, P *);
O *Activity_80331710_ctor(O *o, P *p, int a, int b, int c) {
    float u;
    __ct__10AttackBaseFP9CharacteriP3HitPC5Place(o, p, 0x24, a, b);
    o->xc = D_80331710;
    p->state30c.a1 = 1;
    o->x0.a1 = 0;
    o->x0.a2 = 0;
    if (p->anim_flags.a0) ActorAnimView_CaptureBlendPose(p->anim);
    p->anim_id = c;
    p->anim_time = 0.0f;
    p->anim_rate = 1.6f;
    p->anim_frame = p->anim_time / 0.05f;
    p->anim_flags.a0 = 1;
    p->anim_time_prev = p->anim_time;
    p->anim_frame_end = p->anim_frame + 2;
    { float e = 0.05f * (float)p->anim_frame_end; p->anim_frame_err = e - p->anim_time_prev; }
    MatrixBlock_StartClip(p->anim, p->anim);
    CombatActivity_SetState2(o);
    o->x70 = p->vel_y;
    o->x74 = p->pos_y;
    o->x0.a4 = 0;
    p->flags234.a0 = 1;
    p->hang_time = 0;
    p->vel_x = 0.0f;
    p->vel_y = 16.0f;
    p->vel_z = 0.0f;
    p->vel_w = u;
    p->flags233.a6 = 0;
    p->flags233.a7 = 1;
    if (o->x18 && o->x18->x548) CombatManager_post_note8(o->x18->x548, p);
    if (p == sda_m7708) {
        switch (p->weapon_kind) {
        case 0: fn_80204340(D_803af484, 0x5a, p); break;
        case 3:
        case 5: fn_80204340(D_803af484, 0x5d, p); break;
        case 1: fn_80204340(D_803af484, 0x5b, p); break;
        case 2: fn_80204340(D_803af484, 0x5c, p); break;
        }
    }
    return o;
}

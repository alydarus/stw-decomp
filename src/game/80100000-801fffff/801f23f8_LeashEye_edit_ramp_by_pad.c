/* 801f23f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LeashEye_edit_ramp_by_pad; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the camera orbit as in 801f3bb0. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } F8;
typedef struct { u8 x0; F8 f1; char p2[10]; } Pad;
typedef struct { char p[0xa4]; int **xa4; } Cfg;
typedef struct { char p[0x58]; void *focus; } S;
typedef struct { char p[0x20]; S *camera; char p24[0xbc - 0x24]; float pivot_x; char pc0[4]; float pivot_z; char pc8[0xe4 - 0xc8]; float ramp_angle, ramp_length; } O;
extern Cfg D_80365d8c;
extern Pad D_80385970[];
extern Pad D_80385940[];
extern const float sda2_m47d8;
extern const float sda2_m4784 = 0.005f;
extern const float sda2_m4780;
extern const float sda2_m477c = 0.001f;
extern const float sda2_m4778 = 1.5697963f;
extern void CameraFocus_GetPosition(void *);
extern void Ramp_set_angle(float *, float);
extern void Ramp_set_by_length(float *, float, float, float);
extern void LeashEye_apply_ramp(O *);
static inline float clamp(float v, float lo, float hi) { return v < lo ? lo : (v > hi ? hi : v); }
void LeashEye_edit_ramp_by_pad(O *o) {
    float old = o->ramp_angle;
    float v = old;
    float d = sda2_m47d8;
    int pad = **D_80365d8c.xa4;
    F8 *c = &D_80385970[pad].f1;
    u8 ok = 0;
    if (c->b3 && !D_80385940[pad].f1.b3) ok = 1;
    if (ok) {
        float step = sda2_m4784;
        ok = 0;
        if (c->b2 && !D_80385940[pad].f1.b2) ok = 1;
        if (ok) step = step * sda2_m4780;
        ok = 0;
        if (c->b4 && D_80385940[pad].f1.b4) ok = 1;
        if (ok) v = v + step;
        else {
            ok = 0;
            if (c->b5 && D_80385940[pad].f1.b5) ok = 1;
            if (ok) v = v - step;
        }
        v = clamp(v, sda2_m477c, sda2_m4778);
        d = v - old;
    }
    CameraFocus_GetPosition(o->camera->focus);
    if (sda2_m47d8 != d) {
        Ramp_set_angle(&o->pivot_x, v);
        Ramp_set_by_length(&o->pivot_x, o->pivot_x, o->pivot_z, o->ramp_length);
        LeashEye_apply_ramp(o);
    }
}

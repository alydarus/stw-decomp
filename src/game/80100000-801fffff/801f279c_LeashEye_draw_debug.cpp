/* 801f279c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LeashEye_draw_debug; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the camera orbit as in 801f3bb0. */
//CPP
#include "match/ctx.h"

// Debug panels (clip / A / D) and a pad-controlled value that is kept between -2 and 2 (sda_m7ce0).
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
/* format names of a shared header; they open the string pool of this unit in the DOL (803032a0..80303411) */
static const char *const pixelFormatName[] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
};
static const char *const compressedPixelFormatName[] = {
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } F8;
typedef struct { u8 x0; F8 f1; char p2[10]; } Pad;
typedef struct { char p[0xa4]; int **xa4; } Cfg;
typedef struct { u8 f80 : 1; u8 f40 : 1; u8 f20 : 1; u8 rest : 5; } BF;
typedef struct { char p0[0x84]; int x84; float x88; u8 x8c, x8d, x8e, x8f; float x90; float x94; float x98; char p9c[4]; int xa0; int xa4; BF xa8; } Pan;
typedef struct { char p[0x66]; u8 x66; char p67[0x6f - 0x67]; u8 x6f; } Fl;
struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual u8 f14(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual u8 f34();
};
typedef struct { char p[0x5c]; Obj *x5c; Obj *x60; } Sub;
typedef struct {
    char p[0x20]; Sub *camera; char p24[0x28 - 0x24]; f32 x28, x2c, x30; char p34[4]; f32 x38, x3c; f32 x40, x44, x48; char p4c[4];
    f32 x50, x54; char p58[0xbc - 0x58]; f32 pivot_x;
} O;
extern "C" Fl D_803a64dc;
/* each panel follows the 0xc bytes of its destructor record; 801f3258 sets up the first three (803cc9b4, 803cca6c, 803ccb24), init() the last */
static char clipChain[0xc]; static Pan clipPanel;
static char aChain[0xc]; static Pan aPanel;
static char dChain[0xc]; static Pan dPanel;
static char valueChain[0xc]; static Pan valuePanel;
extern "C" Cfg D_80365d8c;
extern "C" Pad D_80385970[];
extern "C" Pad D_80385940[];
extern "C" s8 sda_m66fa;
extern "C" u8 sda_m7ffc;
extern "C" u16 sda_m7ff4;
extern "C" f32 sda_m7ce0;
extern "C" void DebugLine_Print(Pan *, const char *, ...);
extern "C" void __register_global_object(Pan *, void *, char *);
extern "C" void __dt__4LineFv(void);
extern "C" void Ramp_set_by_x(f32 *, f32, f32, f32);
static inline void init(Pan *p, char *chain) {
    p->xa8.f80 = 0;
    p->x90 = 10.0f;
    p->x94 = 10.0f;
    p->x84 = -1;
    p->x8c = 0x7f;
    p->x8d = 0x7f;
    p->x8e = 0x7f;
    p->x8f = 0x80;
    p->xa4 = 0x1e;
    p->x98 = 0.0f;
    p->x88 = 15.0f;
    p->xa0 = sda_m7ff4;
    p->xa8.f20 = 0;
    p->xa8.f40 = 1;
    p->x90 = 10.0f;
    p->x94 = 430.0f;
    p->xa4 = 0x1e;
    __register_global_object(p, __dt__4LineFv, chain);
}
static inline float clamp(float v, float lo, float hi) { return v < lo ? lo : (v > hi ? hi : v); }
/* button tests: bit n of the pad state now (80385970) and one frame before (80385940) */
static inline bool Pressed1(int pad) { return D_80385970[pad].f1.b1 && !D_80385940[pad].f1.b1; }
static inline bool Pressed2(int pad) { return D_80385970[pad].f1.b2 && !D_80385940[pad].f1.b2; }
static inline bool Pressed4(int pad) { return D_80385970[pad].f1.b4 && !D_80385940[pad].f1.b4; }
static inline bool Pressed5(int pad) { return D_80385970[pad].f1.b5 && !D_80385940[pad].f1.b5; }
static inline bool Held4(int pad) { return D_80385970[pad].f1.b4 && D_80385940[pad].f1.b4; }
static inline bool Held5(int pad) { return D_80385970[pad].f1.b5 && D_80385940[pad].f1.b5; }
extern "C" void LeashEye_draw_debug(O *o);
void LeashEye_draw_debug(O *o) {
    if (D_803a64dc.x66) {
        int trans = o->camera->x5c->f34() ? 1 : 0;
        u8 clip = o->camera->x60->f14();
        DebugLine_Print(&clipPanel, "clip:%d  trans:%d", clip ? 1 : 0, trans);
        {
            f32 y = o->x3c, x = o->x38;
            DebugLine_Print(&aPanel, "A y:%3.3f xz:%3.3f d:%3.3f vec:%3.3f %1.1f %3.3f", y, x, My_sqrtf(x * x + y * y), o->x28, o->x2c, o->x30);
        }
        {
            f32 y = o->x54, x = o->x50;
            DebugLine_Print(&dPanel, "D y:%3.3f xz:%3.3f d:%3.3f vec:%3.3f %1.1f %3.3f", y, x, My_sqrtf(x * x + y * y), o->x40, o->x44, o->x48);
        }
    }
    if (D_803a64dc.x6f) {
        if (!sda_m66fa) {
            init(&valuePanel, valueChain);
            sda_m66fa = 1;
        }
        f32 step = 0.1f;
        int pad = **D_80365d8c.xa4;
        int hold = sda_m7ffc;
        if (Pressed2(pad)) step *= 10.0f;
        if (Pressed1(pad)) step *= 0.1f;
        if (Pressed4(pad)) {
            sda_m7ce0 += step;
        } else if (Pressed5(pad)) {
            sda_m7ce0 -= step;
        } else if (Held4(pad)) {
            if (hold < 0) sda_m7ce0 += 2.0f * step;
        } else if (Held5(pad)) {
            if (hold < 0) sda_m7ce0 -= 2.0f * step;
        }
        sda_m7ce0 = clamp(sda_m7ce0, -2.0f, 2.0f);
        DebugLine_Print(&valuePanel, "%1.2f", sda_m7ce0);
        Ramp_set_by_x(&o->pivot_x, 6.05f, sda_m7ce0, 14.0f);
    }
}


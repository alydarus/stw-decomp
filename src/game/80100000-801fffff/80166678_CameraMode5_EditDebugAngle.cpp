/* 80166678 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CameraMode5_EditDebugAngle */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
extern "C" void sink(const char *);
void strpad_fn(void) {
    sink("PIXEL_FORMAT_555 ");
    sink("PIXEL_FORMAT_565 ");
    sink("PIXEL_FORMAT_1555");
    sink("PIXEL_FORMAT_4444");
    sink("PIXEL_FORMAT_888 ");
    sink("PIXEL_FORMAT_8888");
    sink("PIXEL_FORMAT_X888");
    sink("PIXEL_FORMAT_GREY");
    sink("PIXEL_FORMAT_DXT1");
    sink("PIXEL_FORMAT_DXT2");
    sink("PIXEL_FORMAT_DXT3");
    sink("PIXEL_FORMAT_DXT4");
    sink("PIXEL_FORMAT_DXT5");
    sink("PIXEL_FORMAT_COUNT");
    sink("COMPRESSED_PIXEL_FORMAT_DXT1");
    sink("COMPRESSED_PIXEL_FORMAT_DXT3");
    sink("COMPRESSED_PIXEL_FORMAT_DXT5");
    sink("COMPRESSED_PIXEL_FORMAT_COUNT");
}
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } F8;
typedef struct { u8 x0; F8 f1; char p2[10]; } Pad;
typedef struct { char p[0xa4]; int **first_pad; } Cfg;
typedef struct { u8 f80 : 1; u8 f40 : 1; u8 f20 : 1; u8 rest : 5; } BF;
typedef struct { char p0[0x84]; int handle; float size; u8 red, green, blue, alpha; float x, y, z; char p9c[4]; int width; int height; BF flagsa8; } Pan;    /* a line of text of the debug screen */
typedef struct { char p[0x6c]; u8 keep_target_tolerance; } Fl;    /* item 0x44 of the debug menu */
extern "C" Fl D_803a64dc;
static char chain_[0xc]; static Pan t4_;
extern "C" Cfg D_80365d8c;
extern "C" Pad D_80385970[];
extern "C" Pad D_80385940[];
extern "C" s8 sda_m6c2b;
extern "C" u8 sda_m7ffc;
extern "C" u16 sda_m7ff4;
extern "C" f32 sda_m7e08;
extern "C" void DebugLine_Print(Pan *, const char *, ...);
extern "C" void __register_global_object(Pan *, void *, char *);
extern "C" void __dt__4LineFv(void);
extern "C" double acos(double);
extern "C" double cos(double);
static inline void init(Pan *p, char *chain) {
    p->flagsa8.f80 = 0;
    p->x = 10.0f;
    p->y = 10.0f;
    p->handle = -1;
    p->red = 0x7f;
    p->green = 0x7f;
    p->blue = 0x7f;
    p->alpha = 0x80;
    p->height = 0x1e;
    p->z = 0.0f;
    p->size = 15.0f;
    p->width = sda_m7ff4;
    p->flagsa8.f20 = 0;
    p->flagsa8.f40 = 1;
    p->x = 10.0f;
    p->y = 430.0f;
    p->height = 0x1e;
    __register_global_object(p, __dt__4LineFv, chain);
}
static inline float clamp(float v, float lo, float hi) { return v < lo ? lo : (v > hi ? hi : v); }
extern "C" void CameraMode5_EditDebugAngle(void);
void CameraMode5_EditDebugAngle(void) {
    if (D_803a64dc.keep_target_tolerance) {
        if (!sda_m6c2b) {
            init(&t4_, chain_);
            sda_m6c2b = 1;
        }
        {
            f32 v = 57.295776f * (f32)acos(sda_m7e08);
            f32 step = 1.0f;
            int pad = * *D_80365d8c.first_pad;
            F8 *c = &D_80385970[pad].f1;
            int hold = sda_m7ffc;
            u8 ok = 0;
            if (c->b2 && !D_80385940[pad].f1.b2) {
                ok = 1;
            }
            if (ok) step *= 10.0f;
            ok = 0;
            if (c->b1 && !D_80385940[pad].f1.b1) {
                ok = 1;
            }
            if (ok) step *= 0.1f;
            ok = c->b4 && !D_80385940[pad].f1.b4;
            if (ok) {
                v = v + step;
            } else {
                ok = 0;
                if (c->b5 && !D_80385940[pad].f1.b5) {
                    ok = 1;
                }
                if (ok) {
                    v = v - step;
                } else {
                    ok = 0;
                    if (c->b4 && D_80385940[pad].f1.b4) {
                        ok = 1;
                    }
                    if (ok) {
                        if (hold < 0) v = v + 2.0f * step;
                    } else {
                        ok = 0;
                        if (c->b5 && D_80385940[pad].f1.b5) {
                            ok = 1;
                        }
                        if (ok) {
                            if (0 > hold) v = v - 2.0f * step;
                        }
                    }
                }
            }
            v = clamp(v, 1.0f, 90.0f);
            DebugLine_Print(&t4_, "%2.1f", v);
            sda_m7e08 = cos(0.017453292f * v);
        }
    }
}

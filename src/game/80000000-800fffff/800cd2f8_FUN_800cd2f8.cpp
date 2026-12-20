/* 800cd2f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__8MessagesFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct Vec4 { f32 x, y, z, w; };
struct MessageLine {
    const char *text;
    int handle;    /* text sprite, -1: none */
    u8 x8, x9;
    f32 xc;
    Vec4 pos;
    int width, height;
    f32 x28, x2c, x30;
    u8 x34;
    MessageLine() {
        text = 0;
        handle = -1;
        x8 = 0;
        xc = 0.0f;
        x28 = 16.0f;
        x2c = 0.0f;
        x30 = 0.0f;
        x34 = 0;
    }
};
struct Messages {
    MessageLine line0, line1, line2, line3, line4, line5;
    u8 x150, x151;
    u32 x154;
    Messages();
};
Messages::Messages() {
    x150 = 1;
    x151 = 0;
    x154 = 0;
}

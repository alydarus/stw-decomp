/* 80264eb0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_80264eb0_cpp; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

#pragma exceptions off
typedef unsigned short u16;
extern "C" double log(double);
struct H { u16 v; H(u16 x) : v(x) {} };
struct Base {
    char p0[0x44]; float x44, x48, x4c, x50; int p54; int x58; float x5c, x60, x64, x68, x6c, x70, x74; int x78; float x7c; u16 x80, x82;
    Base() {
        x48 = 0.0f; x4c = 0.0f; x50 = 0.0f;
        x58 = 0;
        x5c = 1.0f; x60 = 1.0f; x64 = 1.0f; x68 = 1.0f; x6c = 1.0f;
        x70 = 0.0f;
        x74 = 100.0f;
        x78 = 0;
        x7c = 0.0f;
        x80 = 0; x82 = 0;
        x44 = 0.0f;
    }
};
struct SoundStreamVoice : Base { int x84; int x88; SoundStreamVoice() { x88 = 0; } };
struct SoundVoice2D : Base { int x84; SoundVoice2D() { x84 = 0; } };
struct SoundVoice3D : Base { int x84; SoundVoice3D() { x84 = 0; } };
struct SoundLevel { int x0; float x4; SoundLevel() : x0(0), x4(0.0f) {} };
static H g1(0x7fff);
static H g2(0x4000);
SoundStreamVoice D_80449aa0;
SoundStreamVoice D_80449b2c[2];
SoundVoice2D D_80449c44[4];
SoundVoice3D D_80449e64[0x18];
SoundLevel D_8044ab24[5];
static const float g_f = log(2.0);

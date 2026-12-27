/* col @ 800dfb8c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Name: calls Bling_EnableBlur; callers are the pause; the pair of SceneLighting_DisableBlur. */
/* 800e82c8 passes D_8038d9e0. 800df6a8 copies SceneLighting.base (+0x116c) to the same RGBA global. */
#include "match/ctx.h"

typedef struct Color { u8 r, g, b, a; } Color;
typedef struct SceneLighting {
    char p0[0x116c];
    Color base;
} SceneLighting;

extern Color sda13_m7ff0;
void Bling_EnableBlur(Color *);

void SceneLighting_EnableBlur(SceneLighting *scene) {
    Color color = { 0x96, 0x96, 0x96, 0x80 };
    Bling_EnableBlur(&color);
    sda13_m7ff0.r = scene->base.r;
    sda13_m7ff0.g = scene->base.g;
    sda13_m7ff0.b = scene->base.b;
    sda13_m7ff0.a = scene->base.a;
}

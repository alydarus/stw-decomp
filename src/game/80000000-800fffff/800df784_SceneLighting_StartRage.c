/* 800df784 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SceneLighting_StartRage */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct Colour { u8 r, g, b, a; } Colour;
typedef struct Screen { char p0[0x1160]; char overlay[0x10]; Colour tint; } Screen;
typedef struct Clock { char p0[8]; u8 slowed; char p9[3]; float scale; } Clock;
extern Screen D_8038d9e0;
extern Clock D_80360434;
extern Colour sda_m7ff0;          /* colour that the screen fades with */
extern void *sda_m6d88;
extern const float sda2_m65c8;
extern void Glow_Start(void *);
extern void RageMusic_Start(void *);
static inline void SetFade(const Colour *c) {
    sda_m7ff0.r = c->r;
    sda_m7ff0.g = c->g;
    sda_m7ff0.b = c->b;
    sda_m7ff0.a = c->a;
}
/* slows the clock to 0.3 (sda2_m65c8) behind a quarter-strength tint */
void SceneLighting_StartRage(void *unused) {
    D_8038d9e0.tint.a = 0x40;
    SetFade(&D_8038d9e0.tint);
    Glow_Start(D_8038d9e0.overlay);
    D_80360434.slowed = 1;
    D_80360434.scale = sda2_m65c8;
    if (sda_m6d88) RageMusic_Start(sda_m6d88);
}

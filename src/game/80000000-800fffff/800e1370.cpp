/* 800e1370 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e1370; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800e04d0 passes each Light here and then to 800e147c, which tests enabled and rising. 800e0f28 stores kind at +0xfc. */
/* GC 800e13e4 stores f5 to +0xb4 without defining it first. The three-component constructor leaves w unwritten. */
#include "match/ctx.h"

typedef unsigned char u8;
typedef struct { u8 enabled : 1, a1 : 1, a2 : 1, rising : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
struct V4 {
    float x, y, z, w;
    V4(float a, float b, float c) : x(a), y(b), z(c) {}
};
typedef struct { float x, y, z; } V3;
typedef struct { char p[0x1c]; V3 v; } G;
typedef struct { char p[0xa8]; V4 va8; V3 vb8; char pc4[4]; F8 flags; char pc9[0xfc - 0xc9]; int kind; } Light;
extern "C" G D_803849c8;
extern "C" float sda_m7e74;
extern "C" int fn_80081bb4(G *, V4 *);
extern "C" void fn_800e1370(Light *light) {
    int r;
    if (!light->flags.enabled) return;
    if (light->kind == 2) {
        float k = sda_m7e74;
        V4 s(light->vb8.x * k, light->vb8.y * k, light->vb8.z * k);
        V4 t(D_803849c8.v.x + s.x, D_803849c8.v.y + s.y, D_803849c8.v.z + s.z);
        light->va8 = t;
    }
    r = fn_80081bb4(&D_803849c8, &light->va8);
    if (r == 4) {
        light->flags.rising = 1;
        light->flags.a5 = 1;
    } else if (r == 3) {
        light->flags.rising = 0;
        light->flags.a5 = 1;
    } else {
        light->flags.a5 = 0;
        light->flags.rising = 0;
    }
}

/* PointLights_init_flame_colours @ 80065ce0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: fills the 256 colours at +0x1c that 800659b0 copies into flaming lights and 80065e4c steps through. Unit: 80065c60 / 80065c80 pass the texts "static point lights" and "flaming lights"; the unit's file name at 0x80316ce0 is "lighting.cpp". */
/* Extern FUN_8007c188 as the binary shows (issue #14): GC body reads and writes the word at 0(r3) and returns f1; Xbox pair 0x11270 returns st0. */
#include "match/ctx.h"

typedef struct { f32 x, y, z, w; } E;
typedef struct { char p[0x1c]; E e[256]; } O;

extern u32 sda_m662c;
extern f32 FUN_8007c188(u32 *seed);

void PointLights_init_flame_colours(O *o) {
    int i, j, k;
    for (i = 0; i < 256; i++) {
        f32 r;
        o->e[i].x = 130.0f;
        o->e[i].y = 130.0f;
        o->e[i].z = 50.0f;
        o->e[i].w = 0.0f;
        r = FUN_8007c188(&sda_m662c) * 100.0f - 50.0f;
        o->e[i].x += r;
        o->e[i].y += r;
    }
    for (j = 0; j < 4; j++) {
        for (k = 0; k < 255; k++) {
            o->e[k].x += (o->e[k + 1].x - o->e[k].x) * 0.25f;
            o->e[k].y += (o->e[k + 1].y - o->e[k].y) * 0.25f;
            o->e[k].z += (o->e[k + 1].z - o->e[k].z) * 0.25f;
        }
        o->e[255].x += (o->e[0].x - o->e[255].x) * 0.25f;
        o->e[255].y += (o->e[0].y - o->e[255].y) * 0.25f;
        o->e[255].z += (o->e[0].z - o->e[255].z) * 0.25f;
    }
}

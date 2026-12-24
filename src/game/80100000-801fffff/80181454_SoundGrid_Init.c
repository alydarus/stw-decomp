/* 80181454 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundGrid_Init; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { struct F8 f; char p1[0x14 - 1]; float x14; float x18; char p1c[0x24 - 0x1c]; int x24; char p28[4]; } C;
typedef struct { C c[5]; } R;
typedef struct { int x0; unsigned x4; unsigned x8; char pc[4]; unsigned x10; unsigned x14; char p18[0x30 - 0x18]; float x30, x34, x38, x3c, x40, x44, x48, x4c, x50; char p54[0x6c - 0x54]; u8 x6c; char p6d[0xe4 - 0x6d]; float xe4; char pe8[0x21b8 - 0xe8]; R g[6]; char pr[0x5d4c - 0x21b8 - 6 * 0xdc]; char x5d4c[0x1e0]; char x5f2c[0x1e0]; } O;
extern u8 sda_m6cbd;
extern void memset(void *, int, int);
void SoundGrid_Init(O *o, unsigned w, unsigned h) {
    unsigned i;
    int j;
    if (sda_m6cbd == 0) return;
    if (o->x0 == 0) return;
    o->x4 = w;
    o->x8 = h;
    o->x10 = (o->x4 - 1) / 2 + 1;
    o->x14 = (o->x8 - 1) / 2 + 1;
    o->x6c = 1;
    o->xe4 = 0.0f;
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 5; j++) {
            o->g[i].c[j].f.a0 = 0;
            o->g[i].c[j].x14 = -10000.0f;
            o->g[i].c[j].x18 = -10000.0f;
            o->g[i].c[j].x24 = 0;
        }
    }
    o->x34 = -1.0f;
    o->x38 = -1.0f;
    o->x3c = 0.0f;
    o->x40 = -1.0f;
    o->x44 = 1.0f;
    o->x48 = -1.0f;
    o->x4c = -1.0f;
    o->x50 = 0.0f;
    o->x30 = 49.0f;
    memset(o->x5d4c, 0, 0x1e0);
    memset(o->x5f2c, 0, 0x1e0);
}

/* 80181454 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundGrid_Init; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
/* Names: as in SoundGrid_Update 80181718 */
typedef struct { struct F8 f; char p1[0x14 - 1]; float grid_x; float grid_z; char p1c[0x24 - 0x1c]; int time_left; char p28[4]; } Source;
typedef struct { Source c[5]; } R;
typedef struct { int enabled; unsigned width; unsigned height; char pc[4]; unsigned half_width; unsigned half_height; char p18[0x30 - 0x18]; float merge_distance_sq; struct { float x, z; } neighbour[4]; char p54[0x6c - 0x54]; u8 restart; char p6d[0xe4 - 0x6d]; float unread_e4;    /* only set here */ char pe8[0x21b8 - 0xe8]; R source[6]; char pr[0x5d4c - 0x21b8 - 6 * 0xdc]; char sounds[0x1e0]; char fading[0x1e0]; } SoundGrid;
extern u8 sda_m6cbd;
extern void memset(void *, int, int);
void SoundGrid_Init(SoundGrid *o, unsigned w, unsigned h) {
    unsigned i;
    int j;
    if (sda_m6cbd == 0) return;
    if (o->enabled == 0) return;
    o->width = w;
    o->height = h;
    o->half_width = (o->width - 1) / 2 + 1;
    o->half_height = (o->height - 1) / 2 + 1;
    o->restart = 1;
    o->unread_e4 = 0.0f;
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 5; j++) {
            o->source[i].c[j].f.a0 = 0;
            o->source[i].c[j].grid_x = -10000.0f;
            o->source[i].c[j].grid_z = -10000.0f;
            o->source[i].c[j].time_left = 0;
        }
    }
    o->neighbour[0].x = -1.0f;
    o->neighbour[0].z = -1.0f;
    o->neighbour[1].x = 0.0f;
    o->neighbour[1].z = -1.0f;
    o->neighbour[2].x = 1.0f;
    o->neighbour[2].z = -1.0f;
    o->neighbour[3].x = -1.0f;
    o->neighbour[3].z = 0.0f;
    o->merge_distance_sq = 49.0f;
    memset(o->sounds, 0, 0x1e0);
    memset(o->fading, 0, 0x1e0);
}

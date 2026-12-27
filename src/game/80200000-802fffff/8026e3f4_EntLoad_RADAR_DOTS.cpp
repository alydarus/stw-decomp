/* EntLoad_RADAR_DOTS @ 8026e3f4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026e3f4; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x7d (switch on word 1 of the record). The Xbox loader switch (table
 * at 0x138791) runs the partner 0x13b5a0 for 0x7d next to the text "ET_RADAR_DOTS"; the 69 types named in both
 * builds have the same numbers (GC names: 8006901c). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned long size_t;
struct Q { char p[0x38]; int count; char ids[0xa4 - 0x3c]; int kind; void *team; int pulse_when_hit; };
extern char D_8033e328[];
/* texts of the shared header; they open the strings of this unit at 0x8030daf8 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[11] = {
    "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/", "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
};
extern "C" void *Memory_Alloc(unsigned long, void *, const char *, int, int);
inline void *operator new(unsigned long n, void *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
struct Ent_RADAR_DOTS { Ent_RADAR_DOTS(int *, unsigned char, unsigned char, bool, void *); char d[0x44]; };
extern "C" Ent_RADAR_DOTS *fn_8026e3f4(void *unused, Q **pp) {
    Q *q = *pp;
    return new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_RADAR_DOTS((int *)q->ids, q->kind, q->count, q->pulse_when_hit, q->team);
}

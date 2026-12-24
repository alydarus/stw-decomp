/* EntLoad_HYDRA_BATTLEMENT @ 8026d788  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x6a (switch on word 1 of the record). The Xbox loader switch (table
 * at 0x138791) runs the partner 0x13b2a0 for 0x6a next to the text "ET_HYDRA_BATTLEMENT"; the 69 types named in
 * both builds have the same numbers (GC names: 8006901c). */
//CPP
#include "match/ctx.h"
static const char *const pre_8030daf8[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
"<",
">",
"=",
"<=",
">=",
"!=",
"+",
"-",
"*",
"/",
"KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
"GC_HW2_Release_Prefix.h"
};
struct Ent_HYDRA_BATTLEMENT { char pad0[0x60]; Ent_HYDRA_BATTLEMENT(int, float *, int); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033E328[];
struct Vec3 { float x, y, z; };
struct Record {
    char p0[0xc];
    Vec3 pos;
    char p18[0x10];
    int x28;
    char p2c[0x18];
    int x44;
};
extern "C" Ent_HYDRA_BATTLEMENT *fn_8026d788(char *self, Record **argp) {
    Record *s = *argp;
    float loc[3];
    loc[0] = s->pos.x;
    loc[1] = s->pos.y;
    loc[2] = s->pos.z;
    return new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_HYDRA_BATTLEMENT(s->x44, loc, s->x28);
}

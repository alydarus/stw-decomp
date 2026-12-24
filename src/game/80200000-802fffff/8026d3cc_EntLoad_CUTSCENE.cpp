/* EntLoad_CUTSCENE @ 8026d3cc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x65 (switch on word 1 of the record). The Xbox loader switch (table
 * at 0x138791) runs the partner 0x13b100 for 0x65 next to the text "ET_CUTSCENE"; the 69 types named in both
 * builds have the same numbers (GC names: 8006901c). */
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
struct Ent_CUTSCENE { char pad0[0x48]; Ent_CUTSCENE(); };
struct V { int a; bool b; int c, d; bool e; int f; V() { c = 0; d = 0; e = 1; } };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033E328[];
extern "C" void fn_8028d0e0(Ent_CUTSCENE *, V *, void *, void *);
struct Record {
    char p0[0x24];
    u32 x24;
    char p28[0x10];
    int x38;
    int x3c;
    char p40[0x4];
    int x44;
    char p48[0x8];
    int x50;
    char p54[0x4];
    int x58;
    int x5c;
    int x60;
    int x64;
};
struct EntityManager {
    char p0[0x3c];
    char *x3c;
    char p40[0x3e9c];
    Ent_CUTSCENE * x3edc;
};
extern "C" Ent_CUTSCENE *fn_8026d3cc(EntityManager *self, Record **argp) {
    Record *s = *argp;
    Ent_CUTSCENE *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_CUTSCENE;
    V v;
    v.a = s->x3c;
    v.b = s->x44 == 1;
    v.c = s->x5c;
    v.d = s->x60;
    v.e = s->x64 == 1;
    v.f = s->x38;
    fn_8028d0e0(o, &v, self->x3c + s->x50, self->x3c + s->x58);
    if (s->x24 == 0) self->x3edc = o;
    return o;
}

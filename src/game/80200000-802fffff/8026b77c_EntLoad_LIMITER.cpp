/* EntLoad_LIMITER @ 8026b77c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026b77c__FPcPP1S; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x35 (switch on word 1 of the record). The Xbox loader switch (table
 * at 0x138791) runs the partner 0x13e130 for 0x35 next to the text "ET_LIMITER"; the 69 types named in both builds
 * have the same numbers (GC names: 8006901c). */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"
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
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct Ent_LIMITER : EntityInterface {
    Ent_LIMITER() { }
    unsigned char group;
    int start_limit, limit;
    unsigned char active;
    virtual ~Ent_LIMITER();
};
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033E328[];
extern "C" void init__11Ent_LIMITERFUcUc(void *, unsigned char, SideLimit);
struct S { char p[0x38]; int a, b; };
extern "C" Ent_LIMITER *EntLoad_LIMITER(char *self, S **argp) {
    S *s = *argp;
    void *p = operator new(sizeof(Ent_LIMITER), D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    Ent_LIMITER *o = new (p) Ent_LIMITER;
    init__11Ent_LIMITERFUcUc(o, s->a, s->b & SIDE_LIMIT_MAX);
    return o;
}

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_LIMITER, Shared_Ent_LIMITER);

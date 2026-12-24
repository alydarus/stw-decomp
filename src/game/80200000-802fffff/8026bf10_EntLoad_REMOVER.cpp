/* EntLoad_REMOVER @ 8026bf10  EXACT GC/2.7 -O4,s -relax_pointers -str pool (factory-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x3d (switch on word 1 of the record). The Xbox loader switch (table
 * at 0x138791) runs the partner 0x13e540 for 0x3d next to the text "ET_REMOVER"; the 69 types named in both builds
 * have the same numbers (GC names: 8006901c). */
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
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct UpdateListEntity : EntityInterface {
    int m14, m18;
    unsigned char m1c;
    UpdateListEntity() { m1c = 0; m18 = 0; m14 = 0; }
    virtual ~UpdateListEntity();
};
struct Ent_REMOVER : UpdateListEntity {
    int m20;
    float m24;
    Ent_REMOVER() { m20 = 0; m24 = 0.0f; }
    virtual ~Ent_REMOVER();
};
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033E328[];
extern "C" void Ent_REMOVER_init(void *, int);
struct Record {
    char p0[0x38];
    int x38;
};
extern "C" Ent_REMOVER *fn_8026bf10(char *self, Record **argp) {

    Record *s = *argp;
    void *p = operator new(40, D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    Ent_REMOVER *o = new (p) Ent_REMOVER;
    Ent_REMOVER_init(o, s->x38);
    return o;
}

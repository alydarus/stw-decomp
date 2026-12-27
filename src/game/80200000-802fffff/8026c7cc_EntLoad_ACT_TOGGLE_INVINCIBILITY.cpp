/* EntLoad_ACT_TOGGLE_INVINCIBILITY @ 8026c7cc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x4f (switch on word 1 of the record), and 8006901c names type 0x4f
 * "ET_ACT_TOGGLE_INVINCIBILITY". */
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
struct C_8033cdc0 : EntityInterface { int g, h; C_8033cdc0() { g = 0; } virtual ~C_8033cdc0(); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033E328[];
extern "C" void Ent_ACT_TOGGLE_INVINCIBILITY_init(C_8033cdc0 *, int, int);
inline void *operator new(unsigned long, void *p) { return p; }
struct Record {
    char p0[0x38];
    int character_id;
    int crowd_key;
};
extern "C" C_8033cdc0 *EntLoad_ACT_TOGGLE_INVINCIBILITY(char *self, Record **argp) {
    void *p = operator new(sizeof(C_8033cdc0), D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    C_8033cdc0 *o = new (p) C_8033cdc0;
    Record *s = *argp;
    Ent_ACT_TOGGLE_INVINCIBILITY_init(o, s->character_id, s->crowd_key);
    return o;
}

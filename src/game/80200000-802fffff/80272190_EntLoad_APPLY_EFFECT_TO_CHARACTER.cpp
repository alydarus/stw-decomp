/* EntLoad_APPLY_EFFECT_TO_CHARACTER @ 80272190  EXACT GC/2.7 -O4,s -relax_pointers -str pool (factory-CL) - worker B */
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
struct L1_8033d11c : EntityInterface {
    L1_8033d11c() { }
    int character_id, effect;
    virtual ~L1_8033d11c();
};
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033E328[];
extern "C" void Ent_APPLY_EFFECT_TO_CHARACTER_init(void *, int, int);
typedef struct S80272190 {
    char p0[0x38];
    int  character_id;
    int  effect;
} S80272190;
extern "C" L1_8033d11c *EntLoad_APPLY_EFFECT_TO_CHARACTER(char *self, S80272190 **argp) {

    S80272190 *s = *argp;
    void *p = operator new(sizeof(L1_8033d11c), D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    L1_8033d11c *o = new (p) L1_8033d11c;
    Ent_APPLY_EFFECT_TO_CHARACTER_init(o, s->character_id, s->effect);
    return o;
}

#include "match/as_ent_classes.h"
SAME_SIZE(L1_8033d11c, Shared_Ent_APPLY_EFFECT_TO_CHARACTER);

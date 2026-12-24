/* EntLoad_CHARACTER_NAME_OVERRIDE @ 802720f8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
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
struct Ent_CHARACTER_NAME_OVERRIDE { char pad0[0x1c]; Ent_CHARACTER_NAME_OVERRIDE(const char *name); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033E328[];
extern char D_80361bf8[];
struct EntLoader { char p0[0x3c]; char *names; };    /* match/ent_load.h */
extern "C" int EntityManager_find_text_database(EntLoader *, int);
extern "C" char *TextManager_FindText(char *, const char *, int);
typedef struct S802720f8 {
    char p0[0x3c];
    int  text_database;
    char p40[0x4];
    int  text_name;
} S802720f8;
extern "C" Ent_CHARACTER_NAME_OVERRIDE *EntLoad_CHARACTER_NAME_OVERRIDE(EntLoader *self, S802720f8 **argp) {
    S802720f8 *s = *argp;
    int v = EntityManager_find_text_database(self, s->text_database);
    Ent_CHARACTER_NAME_OVERRIDE *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_CHARACTER_NAME_OVERRIDE(TextManager_FindText(D_80361bf8, self->names + s->text_name, v));
    return o;
}

/* EntLoad_MISSION_SUCCESS @ 8026c570  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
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
struct Ent_MISSION_SUCCESS { char pad[24]; Ent_MISSION_SUCCESS(); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033E328[];
extern char D_80361bf8[];
extern "C" int EntityManager_find_text_database(char *, int);
extern "C" char *TextManager_FindText(char *, const char *, int);
extern "C" void Ent_MISSION_SUCCESS_init(Ent_MISSION_SUCCESS *, char *, const char *);
typedef struct S8026c570 {
    char p0[0x3c];
    int  x3c;
    char p40[0x4];
    int  x44;
} S8026c570;
extern "C" Ent_MISSION_SUCCESS *EntLoad_MISSION_SUCCESS(char *self, S8026c570 **argp) {
    S8026c570 *s = *argp;
    Ent_MISSION_SUCCESS *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_MISSION_SUCCESS;
    int a = EntityManager_find_text_database(self, s->x3c);
    const char *name = *(char **)(self + 0x3c) + s->x44;
    Ent_MISSION_SUCCESS_init(o, TextManager_FindText(D_80361bf8, name, a), name);
    return o;
}

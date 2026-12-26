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
struct EntityManager {
    char p0[0x3c];
    char *names;    /* names block of the entity file (80067368) */
};
struct Ent_MISSION_SUCCESS { char pad[24]; Ent_MISSION_SUCCESS(); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033e328[];
extern char D_80361bf8[];
extern "C" int EntityManager_find_text_database(EntityManager *, int);
extern "C" char *TextManager_FindText(char *, const char *name, int database);
extern "C" void Ent_MISSION_SUCCESS_init(Ent_MISSION_SUCCESS *, char *text, const char *name);
struct Record {
    char p0[0x3c];
    int  database;    /* offsets into the names block */
    char p40[0x4];
    int  name;
};
extern "C" Ent_MISSION_SUCCESS *EntLoad_MISSION_SUCCESS(EntityManager *self, Record **argp) {
    Record *s = *argp;
    Ent_MISSION_SUCCESS *o = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_MISSION_SUCCESS;
    int database = EntityManager_find_text_database(self, s->database);
    const char *name = self->names + s->name;
    Ent_MISSION_SUCCESS_init(o, TextManager_FindText(D_80361bf8, name, database), name);
    return o;
}

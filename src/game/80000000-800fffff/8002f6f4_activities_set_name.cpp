/* 8002f6f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8002f6f4; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802dfbd0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *operatorName[10] = { "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/" };
struct NamedOrder {     /* vtable 80313f40, destructor 8002f608 */
    char p0[0x54 - 0x0];
    char *name;
    struct Script *script;     /* released by the destructor */
};
extern char D_80311e48[];      /* "activities.cpp" */
extern "C" {
void memset(void *, int, int);
void fn_8018383c(const char *, void *, int);
void *fn_80268b30(int size, const char *pool, const char *file, int line, int align);
char *fn_802cd314(char *, const char *);
int fn_802cd3cc(const char *);
}
extern "C" void fn_8002f6f4(NamedOrder *o, const char *name) {
    int length = fn_802cd3cc(name);
    o->name = (char *)fn_80268b30(length + 1, D_80311e48, "activities.cpp", 2555, 4);
    memset(o->name, 0, length + 1);
    fn_802cd314(o->name, name);
    fn_8018383c(name, &o->script, 0);
}

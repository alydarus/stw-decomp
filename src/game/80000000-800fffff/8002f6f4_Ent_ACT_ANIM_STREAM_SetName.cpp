/* 8002f6f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_ANIM_STREAM_SetName */
/* Name: copies the name into the order and builds its sounds; only caller EntLoad_ACT_ANIM_STREAM 802707a8. */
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
struct Ent_ACT_ANIM_STREAM {     /* vtable 80313f40, destructor 8002f608 */
    char p0[0x54 - 0x0];
    char *name;
    struct Script *script;     /* released by the destructor */
};
char D_80311e48[] = "activities.cpp";      /* "activities.cpp" */
extern "C" {
void memset(void *, int, int);
void Sound_BuildEffectList(const char *, void *, void *);
void *Memory_Alloc(int size, const char *pool, const char *file, int line, int align);
char *strcpy(char *, const char *);
int strlen(const char *);
}
extern "C" void Ent_ACT_ANIM_STREAM_SetName(Ent_ACT_ANIM_STREAM *o, const char *name) {
    int length = strlen(name);
    o->name = (char *)Memory_Alloc(length + 1, D_80311e48, "activities.cpp", 2555, 4);
    memset(o->name, 0, length + 1);
    strcpy(o->name, name);
    Sound_BuildEffectList(name, &o->script, 0);
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[21] = {
    "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", ".toggle",
    ".reset", ".minus", ".pf_on", ".pf_off", ".pf_ab", ".pf_ba", ".ladder_on", ".ladder_off", ".ladder_up",
    ".ladder_down", ".limit_up", ".limit_down", ".limiter_limit_up", ".limiter_limit_down", ".remove",
    ".unreachable_on", ".unreachable_off", ".open", ".close",
};

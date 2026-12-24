/* SquadList_alloc @ 8006b6cc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006b6cc; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: 80067ad0 passes the text "squad list"; the element constructor is 8006bbd0. */
//CPP
#include "match/ctx.h"


typedef unsigned int u32;
typedef unsigned long size_t;
extern "C" {
extern const char D_80316e10[];    /* name of this file */
void *Memory_Alloc(u32 size, const char *file, const char *header, int line, int);
}
/* header string table; the linker kept only its strings, which open this file's pool at 0x802edc2c */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
inline void *operator new[](size_t size) { return Memory_Alloc(size, D_80316e10, "GC_HW2_Release_Prefix.h", 0x38, 4); }
struct Squad {
    s32 x0;
    s32 x4;
    char p8[0x1c - 8];
    s32 x1c;
    Squad();    /* 0x8006bbd0 */
};
/* owned array: pointer and element count */
template <class T> struct Array {
    T *data;
    u32 count;
    /* name says what the memory is for; the release build does not use it */
    void Allocate(u32 n, const char *name) {
        data = new T[n];
        count = n;
    }
};
extern "C" void SquadList_alloc(Array<Squad> *a, u32 n, const char *name) { a->Allocate(n, name); }

/* 80113eec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__20Element_80113eecListFv */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
extern "C" const char D_80323258[];    /* "fe_menu.cpp" */
extern "C" void *fn_80268b30(u32 size, const char *file, const char *header, int line, int);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fa548
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
struct Element_80113eec { int x0, x4; };
/* a growing list, kept in blocks (built in 80113b18) */
struct Element_80113eecList {
    Element_80113eec *data;
    Element_80113eecList *next;
    Element_80113eecList *prev;
    u32 room;
    u32 count;
    Element_80113eec *AllocArray(u32 n) {
        return (Element_80113eec *)fn_80268b30((n * sizeof(Element_80113eec) + 3) & ~3, D_80323258, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    Element_80113eecList();
};
Element_80113eecList::Element_80113eecList() : next(0), prev(0) {
    room = 8;
    count = 0;
    data = AllocArray(room);
}

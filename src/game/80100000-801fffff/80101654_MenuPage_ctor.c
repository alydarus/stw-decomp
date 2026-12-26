/* 80101654 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MenuPage_ctor; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/ctx.h"
typedef struct { int *data; int next; int prev; int room; int count; } Arr;    /* blocklist.h */
/* struct Menu of 8010e688: name, the lists of its widgets and actions and a third list, one action per button, the pools */
typedef struct { int name; Arr lists[3]; int buttons[10]; int pools; char *vtbl; } Menu;
extern char D_80322dbc[], D_802fa548[];
char D_80323258[] = "fe_menu.cpp";
extern void __ct__10UNI_STRINGFv(Menu *);
extern void *Memory_Alloc(int, char *, char *, int, int);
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
static inline void ini(Arr *a) {
    a->next = 0;
    a->prev = 0;
    a->room = 8;
    a->count = 0;
    a->data = Memory_Alloc((a->room * 4 + 3) & ~3, D_80323258, "GC_HW2_Release_Prefix.h", 0x38, 4);
}
static inline void tail(Menu *o, int z) {
    int i;
    o->pools = z;
    for (i = z; i < 10; i++) o->buttons[i] = z;
}
Menu *__ct__8MenuPageFv(Menu *o) {
    o->vtbl = D_80322dbc;
    __ct__10UNI_STRINGFv(o);
    ini(&o->lists[0]);
    ini(&o->lists[1]);
    ini(&o->lists[2]);
    tail(o, 0);
    return o;
}

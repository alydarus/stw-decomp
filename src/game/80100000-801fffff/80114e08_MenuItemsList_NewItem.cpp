/* 80114e08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func alloc__25Pool_80114e08<9MenuItems>Fv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

static inline unsigned int al4w(unsigned int s) { unsigned int w = (s + 3) >> 2; return w * 4; }
#pragma exceptions off
typedef unsigned long size_t;
typedef unsigned int u32;
extern "C" char D_80323258[];
extern "C" void *Memory_Alloc(u32, void *, const char *, int, int);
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
inline void *operator new(size_t s) { return Memory_Alloc(s, D_80323258, "GC_HW2_Release_Prefix.h", 0x33, 4); }
inline void *operator new(size_t, void *p) { return p; }
inline void *operator new[](size_t s) { return Memory_Alloc(s, D_80323258, "GC_HW2_Release_Prefix.h", 0x38, 4); }
struct P4 { int a; };
struct WidgetList {
    P4 *base; WidgetList *next; WidgetList *owner; u32 cap; u32 cnt;
    P4 *Alloc(u32 n) { return (P4 *)operator new[]((n * sizeof(P4) + 3) & ~3); }
    WidgetList(int n) : next(0), owner(0) { cap = n ? n : 8; cnt = 0; base = Alloc(cap); }
    WidgetList() : next(0), owner(0) { cap = 8; cnt = 0; base = Alloc(cap); }
    P4 *NewItem() {
        if (cnt < cap) return new (&base[cnt++]) P4;
        if (next == 0) { next = new WidgetList(cap * 2); next->owner = this; }
        return next->NewItem();
    }
};
struct UNI_STRING { int x; UNI_STRING(); ~UNI_STRING(); };

struct MenuItems { UNI_STRING m; WidgetList p; virtual void f(); MenuItems() {} };
struct MenuItemsList {
    MenuItems *base; MenuItemsList *next; MenuItemsList *owner; u32 cap; u32 cnt;
    MenuItems *Alloc(u32 n) { return (MenuItems *)operator new[]((n * sizeof(MenuItems) + 3) & ~3); }
    MenuItemsList(int n) : next(0), owner(0) { cap = n ? n : 8; cnt = 0; base = Alloc(cap); }
    MenuItemsList() : next(0), owner(0) { cap = 8; cnt = 0; base = Alloc(cap); }
    MenuItems *NewItem() {
        if (cnt < cap) return new (&base[cnt++]) MenuItems;
        if (next == 0) { next = new MenuItemsList(cap * 2); next->owner = this; }
        return next->NewItem();
    }
};
/* one caller, so that the compiler writes the member function out */
MenuItems *Use(MenuItemsList *p) { return p->NewItem(); }

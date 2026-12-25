/* 8011342c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func alloc__24Pool_8011342c<8MenuPage>Fv */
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
struct Widget;
struct Action;
/* the two pointer lists: constructors 80111644 (first list) and 801115cc (the other two), called at 80113674, 8011367c, 80113684 */
struct WidgetList {
    Widget **data; WidgetList *next; WidgetList *prev; u32 room; u32 count;
    Widget **Alloc(u32 n) { return (Widget **)operator new[](al4w(n * sizeof(Widget *))); }
    WidgetList() : next(0), prev(0) { room = 8; count = 0; data = Alloc(room); }
};
struct ActionList {
    Action **data; ActionList *next; ActionList *prev; u32 room; u32 count;
    Action **Alloc(u32 n) { return (Action **)operator new[](al4w(n * sizeof(Action *))); }
    ActionList() : next(0), prev(0) { room = 8; count = 0; data = Alloc(room); }
};
struct UNI_STRING { int x; UNI_STRING(); ~UNI_STRING(); };

struct MenuPage { UNI_STRING m; WidgetList a; ActionList b, c; int arr[10]; int x68; virtual void f(); MenuPage() { x68 = 0; for (int i = 0; i < 10; i++) arr[i] = 0; } };
struct MenuPageList {
    MenuPage *base; MenuPageList *next; MenuPageList *owner; u32 cap; u32 cnt;
    MenuPage *Alloc(u32 n) { return (MenuPage *)operator new[](al4w(n * sizeof(MenuPage))); }
    MenuPageList(int n) : next(0), owner(0) { cap = n ? n : 8; cnt = 0; base = Alloc(cap); }
    MenuPageList() : next(0), owner(0) { cap = 8; cnt = 0; base = Alloc(cap); }
    MenuPage *NewItem() {
        if (cnt < cap) return new (&base[cnt++]) MenuPage;
        if (next == 0) { next = new MenuPageList(cap * 2); next->owner = this; }
        return next->NewItem();
    }
};
/* one caller, so that the compiler writes the member function out */
MenuPage *Use(MenuPageList *p) { return p->NewItem(); }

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
inline void *Alloc(u32 s) { return Memory_Alloc(s, D_80323258, "GC_HW2_Release_Prefix.h", 0x38, 4); }
template <class T> struct Pool_8011342c {
    T *base; Pool_8011342c *next; Pool_8011342c *owner; u32 cap; u32 cnt;
    T *AllocArray(u32 n) { return (T *)Alloc(al4w(n * sizeof(T))); }
    Pool_8011342c(int n) : next(0), owner(0) { cap = n ? n : 8; cnt = 0; base = AllocArray(cap); }
    Pool_8011342c() : next(0), owner(0) { cap = 8; cnt = 0; base = AllocArray(cap); }
    T *alloc() {
        if (cnt < cap) return new (&base[cnt++]) T;
        if (next == 0) { next = new Pool_8011342c(cap * 2); next->owner = this; }
        return next->alloc();
    }
};
struct Widget;
struct Action;
/* the two pointer lists: constructors 80111644 (first list) and 801115cc (the other two), called at 80113674, 8011367c, 80113684 */
struct WidgetList {
    Widget **data; WidgetList *next; WidgetList *prev; u32 room; u32 count;
    Widget **AllocArray(u32 n) { return (Widget **)Alloc(al4w(n * sizeof(Widget *))); }
    WidgetList() : next(0), prev(0) { room = 8; count = 0; data = AllocArray(room); }
};
struct ActionList {
    Action **data; ActionList *next; ActionList *prev; u32 room; u32 count;
    Action **AllocArray(u32 n) { return (Action **)Alloc(al4w(n * sizeof(Action *))); }
    ActionList() : next(0), prev(0) { room = 8; count = 0; data = AllocArray(room); }
};
struct UNI_STRING { int x; UNI_STRING(); ~UNI_STRING(); };

struct MenuPage { UNI_STRING m; WidgetList a; ActionList b, c; int arr[10]; int x68; virtual void f(); MenuPage() { x68 = 0; for (int i = 0; i < 10; i++) arr[i] = 0; } };
/* one caller, so that the compiler writes the member function out */
MenuPage *Use(Pool_8011342c<MenuPage> *p) { return p->alloc(); }

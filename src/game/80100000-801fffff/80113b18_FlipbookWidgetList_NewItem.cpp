/* 80113b18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func alloc__8Pool<1E>Fv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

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
struct U8 { int a, b; };
struct FlipbookFrameList {
    U8 *base; FlipbookFrameList *next; FlipbookFrameList *owner; u32 cap; u32 cnt;
    U8 *Alloc(u32 n) { return (U8 *)operator new[]((n * sizeof(U8) + 3) & ~3); }
    FlipbookFrameList(u32 n) : next(0), owner(0) { cap = n ? n : 8; cnt = 0; base = Alloc(cap); }
    FlipbookFrameList() : next(0), owner(0) { cap = 8; cnt = 0; base = Alloc(cap); }
    U8 *NewItem() {
        if (cnt < cap) return new (&base[cnt++]) U8;
        if (next == 0) { next = new FlipbookFrameList(cap * 2); next->owner = this; }
        return next->NewItem();
    }
};
struct Widget { char pad[0xec]; Widget(); ~Widget(); };

struct FlipbookWidget : Widget { virtual void f(); FlipbookFrameList p; int x104, x108; FlipbookWidget() { x104 = 0; x108 = 0; } };
struct FlipbookWidgetList {
    FlipbookWidget *base; FlipbookWidgetList *next; FlipbookWidgetList *owner; u32 cap; u32 cnt;
    FlipbookWidget *Alloc(u32 n) { return (FlipbookWidget *)operator new[]((n * sizeof(FlipbookWidget) + 3) & ~3); }
    FlipbookWidgetList(int n) : next(0), owner(0) { cap = n ? n : 8; cnt = 0; base = Alloc(cap); }
    FlipbookWidgetList() : next(0), owner(0) { cap = 8; cnt = 0; base = Alloc(cap); }
    FlipbookWidget *NewItem() {
        if (cnt < cap) return new (&base[cnt++]) FlipbookWidget;
        if (next == 0) { next = new FlipbookWidgetList(cap * 2); next->owner = this; }
        return next->NewItem();
    }
};
/* one caller, so that the compiler writes the member function out */
FlipbookWidget *Use(FlipbookWidgetList *p) { return p->NewItem(); }

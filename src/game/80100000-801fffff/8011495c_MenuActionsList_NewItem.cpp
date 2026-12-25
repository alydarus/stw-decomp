/* 8011495c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func alloc__19Pool<11MenuActions>Fv */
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
struct ActionList {
    P4 *base; ActionList *next; ActionList *owner; u32 cap; u32 cnt;
    P4 *Alloc(u32 n) { return (P4 *)operator new[]((n * sizeof(P4) + 3) & ~3); }
    ActionList(int n) : next(0), owner(0) { cap = n ? n : 8; cnt = 0; base = Alloc(cap); }
    ActionList() : next(0), owner(0) { cap = 8; cnt = 0; base = Alloc(cap); }
    P4 *NewItem() {
        if (cnt < cap) return new (&base[cnt++]) P4;
        if (next == 0) { next = new ActionList(cap * 2); next->owner = this; }
        return next->NewItem();
    }
};
struct UNI_STRING { int x; UNI_STRING(); ~UNI_STRING(); };

struct Action { int a, b, c; virtual void f(); Action() : a(0), b(0), c(0) {} };
struct MenuActions : Action { UNI_STRING m; ActionList p; virtual void f(); MenuActions() {} };
struct MenuActionsList {
    MenuActions *base; MenuActionsList *next; MenuActionsList *owner; u32 cap; u32 cnt;
    MenuActions *Alloc(u32 n) { return (MenuActions *)operator new[]((n * sizeof(MenuActions) + 3) & ~3); }
    MenuActionsList(int n) : next(0), owner(0) { cap = n ? n : 8; cnt = 0; base = Alloc(cap); }
    MenuActionsList() : next(0), owner(0) { cap = 8; cnt = 0; base = Alloc(cap); }
    MenuActions *NewItem() {
        if (cnt < cap) return new (&base[cnt++]) MenuActions;
        if (next == 0) { next = new MenuActionsList(cap * 2); next->owner = this; }
        return next->NewItem();
    }
};
/* one caller, so that the compiler writes the member function out */
MenuActions *Use(MenuActionsList *p) { return p->NewItem(); }

/* 800d8834 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GetMarkerOffset__8MenuItemFv */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
/* vtable 0x8031C398: the slots from +0x08 to +0x30; the names are the offsets */
struct MenuItem {
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual u32 v28();
    virtual u32 v2c();    /* 800d8824: the field at +0x14 */
    virtual u32 GetMarkerOffset();    /* half of it */
};
u32 MenuItem::GetMarkerOffset() { return v2c() / 2; }

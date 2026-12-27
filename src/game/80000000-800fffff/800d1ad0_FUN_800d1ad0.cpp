/* 800d1ad0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__5ImageFv */
//CPP
#include "match/ctx.h"
#include "include/shared/menu_item.h"

struct MenuTextPair : MenuItem {
    char pad[0x10];
    int capacity;
    int headId;
    int headSlot;
    int tailId;
    int tailSlot;
    MenuTextPair();
    virtual void Draw(V3 *pos);                   /* 800d1bfc */
    virtual void Hide();                          /* 800d1dec */
    virtual unsigned int GetHeight();             /* 800d8824 */
};

MenuTextPair::MenuTextPair()
{
    capacity = 16;
    tailId = 0;
    tailSlot = -1;
    headId = 0;
    headSlot = -1;
}

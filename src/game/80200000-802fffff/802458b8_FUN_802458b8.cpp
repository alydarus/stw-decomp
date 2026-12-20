/* 802458b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__13Pool_8024590CFv */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Item;
extern "C" void fn_80245a84(Item *);
/* made by 0x8024590c */
struct Pool_8024590C {
    char p0[4];
    u8 cap, count;
    char p6[2];
    Item *base;
    Item **items;
    void Update();
};
void Pool_8024590C::Update() {
    for (u8 i = 0; i < count; i++) fn_80245a84(items[i]);
}

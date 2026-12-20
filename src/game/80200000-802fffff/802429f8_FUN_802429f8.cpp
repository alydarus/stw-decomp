/* 802429f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__13Pool_80242A4CFv */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Item;
extern "C" void fn_80242bc4(Item *);
/* made by 0x80242a4c */
struct Pool_80242A4C {
    char p0[4];
    u8 cap, count;
    char p6[2];
    Item *base;
    Item **items;
    void Update();
};
void Pool_80242A4C::Update() {
    for (u8 i = 0; i < count; i++) fn_80242bc4(items[i]);
}

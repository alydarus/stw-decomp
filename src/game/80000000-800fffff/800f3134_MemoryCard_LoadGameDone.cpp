/* 800f3134 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MemoryCard_LoadGameDone */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct SaveGame { int x0[239]; };
struct Screen {
    char p0[0xc4];
    u8 xc4;
    u8 xc5;
    u8 done;
};
extern "C" Screen *sda_m74e0;
extern "C" SaveGame D_803a7b14;
extern "C" void Frontend_SetFakeInt(Screen *, int key, int value);    /* sets a number of the menu */
extern "C" u8 MemoryCard_IsCorrupt(void *data, u32 size);
extern "C" void Frontend_ShowGameValues(Screen *);    /* save game to Screen */
extern "C" void MemoryCard_LoadGameDone(int result) {
    Frontend_SetFakeInt(sda_m74e0, 4, (u8)result);
    if (result == 0) {
        if (MemoryCard_IsCorrupt(&D_803a7b14, sizeof(SaveGame))) {
            Frontend_SetFakeInt(sda_m74e0, 4, 6);
        } else {
            Frontend_ShowGameValues(sda_m74e0);
        }
    }
    sda_m74e0->done = 1;
}

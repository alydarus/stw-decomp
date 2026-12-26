/* 801ad488 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MemoryCard_LoadGame */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct SaveGame;
typedef void (*CardDone)(int);
extern CardDone sda13_m69a4;
extern int sda_m6998;    /* what is being done; 2 = loading */
extern "C" void GcMemoryCard_LoadGame(SaveGame *to, u8 slot);
extern "C" void MemoryCard_LoadGame(int slot, SaveGame *to, CardDone done) {
    sda13_m69a4 = done;
    sda_m6998 = 2;
    GcMemoryCard_LoadGame(to, slot);
}

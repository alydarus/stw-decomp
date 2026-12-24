/* 8018c33c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LevelPak_Close */
//CPP
#include "match/ctx.h"

struct Thing;
extern Thing *sda13_m6ae8;
extern "C" void Pak_Close(Thing *);
extern "C" void LevelPak_Close() {
    if (sda13_m6ae8) {
        Pak_Close(sda13_m6ae8);
        sda13_m6ae8 = 0;
    }
}

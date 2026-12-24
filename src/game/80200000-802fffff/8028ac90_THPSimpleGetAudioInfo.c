/* THPSimpleGetAudioInfo @ 8028ac90  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Copies the 16-byte block 0x8c of the movie player out while a movie is open; 1 then, else 0. */
#include "match/ctx.h"

/* The movie player record D_80455800 (THP player): fileInfo at 0 (DVDClose 8029e790 takes it), open 0xa0 and audioExist
   0xa7 as MixAudio 8028a8f4 reads them, ten 12-byte entries from 0xd4 (8028a3f8 clears their third word). */
typedef struct E12 { int x0, x4, x8; } E12;
typedef struct THPPlayer {
    u8 fileInfo[0x3c];
    u8 pad3c[0x50 - 0x3c];
    int x50;
    u8 pad54[0x80 - 0x54];
    u8 x80[0xc];
    u8 x8c[0x10];
    int x9c;
    int open;
    u8 xa4;
    u8 xa5;
    u8 xa6;
    u8 audioExist;
    int xa8;
    int xac;
    u32 xb0;
    int xb4;
    u8 padb8[0xd4 - 0xb8];
    E12 e[10];
    int x14c;
    int x150;
    int x154;
    int x158;
} THPPlayer;
extern THPPlayer D_80455800;
void *memcpy(void *, const void *, u32);

s32 THPSimpleGetAudioInfo(void *out) {
    if (D_80455800.open != 0) {
        memcpy(out, D_80455800.x8c, 0x10);
        return 1;
    }
    return 0;
}

/* THPSimple_VideoDecode @ 8028a7f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Decodes a frame with 802d6458 (the three buffers 0x14c..0x154 and the work area 0x9c of the movie player); on success
   stores the second word of entry 0xb4 of the 12-byte entries at 0x158 and returns 1. */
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
    void *x9c;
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
    void *x14c;
    void *x150;
    void *x154;
    int x158;
} THPPlayer;
extern THPPlayer D_80455800;
s32 THPVideoDecode(void *, void *, void *, void *, void *);

s32 THPSimple_VideoDecode(void *frame) {
    if (THPVideoDecode(frame, D_80455800.x14c, D_80455800.x150, D_80455800.x154, D_80455800.x9c) == 0) {
        D_80455800.x158 = D_80455800.e[D_80455800.xb4].x4;
        return 1;
    }
    return 0;
}

/* THPSimpleClose @ 80289e60  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Closes the movie when it is open and stopped (0xa4 = 0): not while the byte 0xa5 is 1 with audio, which is cleared
   without audio; only when 0xb0 is clear; then DVDClose on the file. */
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
s32 DVDClose(void *);

s32 THPSimpleClose(void) {
    if (D_80455800.open != 0 && D_80455800.xa4 == 0) {
        if (D_80455800.audioExist != 0) {
            if (D_80455800.xa5 == 1) {
                return 0;
            }
        } else {
            D_80455800.xa5 = 0;
        }
        if (D_80455800.xb0 == 0) {
            D_80455800.open = 0;
            DVDClose(D_80455800.fileInfo);
            return 1;
        }
    }
    return 0;
}

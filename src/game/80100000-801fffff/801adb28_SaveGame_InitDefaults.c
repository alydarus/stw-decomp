/* SaveGame_InitDefaults @ 801adb28  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "include/shared/types.h"
typedef struct SaveGame {
    int bits_set;               /* 0x00 sum over the file */
    int magic;                  /* 0x04 0x0d0e0a0d in a written file, as size, version and end_magic (801ad4c0) */
    int size;
    int xc;
    u8 x10, x11, x12;
    u8 hour, min, day, month, year;    /* 0x13 801ad710 */
    u8 x18;
    int checkpoint;             /* 0x1c number of the last one reached, 999 none (8028eaf8) */
    u8 x20, x21, x22;
    int x24;
    u8 x28;
    char p29[0x34c - 0x29];
    int snapshot;               /* 0x34c start of the character's snapshot, 0 none (8028ed08) */
    char p350[0x3b8 - 0x350];
    int end_magic;              /* 0x3b8 */
} SaveGame;
void SaveGame_InitDefaults(SaveGame *save) {
    save->magic = 0;
    save->size = 0;
    save->xc = 0;
    save->x10 = 0;
    save->x11 = 0;
    save->x12 = 0;
    save->x18 = 0;
    save->checkpoint = 999;
    save->x20 = 0;
    save->x21 = 0;
    save->x22 = 0;
    save->x24 = 0;
    save->x28 = 2;
    save->snapshot = 0;
    save->end_magic = 0;
}

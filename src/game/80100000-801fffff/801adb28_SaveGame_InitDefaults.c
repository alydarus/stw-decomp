/* SaveGame_InitDefaults @ 801adb28  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "include/shared/types.h"
typedef struct SaveGame {
    int bits_set;               /* 0x00 sum over the file */
    int magic;                  /* 0x04 0x0d0e0a0d in a written file, as size, version and end_magic (801ad4c0) */
    int size;
    int version;
    u8 used;
    u8 always_zero;             /* 0x11 801ad4c0 and 801ad608 write 0 too, 800f2e90 tests it */
    u8 damaged;
    u8 hour, min, day, month, year;    /* 0x13 801ad710 */
    u8 current_level;
    int checkpoint;             /* 0x1c number of the last one reached, 999 none (8028eaf8) */
    u8 health_points, power_points, damage_points;
    int start_total;
    u8 difficulty;
    char p29[0x34c - 0x29];
    int snapshot;               /* 0x34c start of the character's snapshot, 0 none (8028ed08) */
    char p350[0x3b8 - 0x350];
    int end_magic;              /* 0x3b8 */
} SaveGame;
void SaveGame_InitDefaults(SaveGame *save) {
    save->magic = 0;
    save->size = 0;
    save->version = 0;
    save->used = 0;
    save->always_zero = 0;
    save->damaged = 0;
    save->current_level = 0;
    save->checkpoint = 999;
    save->health_points = 0;
    save->power_points = 0;
    save->damage_points = 0;
    save->start_total = 0;
    save->difficulty = 2;
    save->snapshot = 0;
    save->end_magic = 0;
}

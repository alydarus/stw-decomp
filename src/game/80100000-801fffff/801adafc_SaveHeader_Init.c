/* SaveHeader_Init @ 801adafc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "include/shared/types.h"
typedef struct SaveHeader {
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
} SaveHeader;
void SaveHeader_Init(SaveHeader *header) {
    header->magic = 0;
    header->size = 0;
    header->version = 0;
    header->used = 0;
    header->always_zero = 0;
    header->damaged = 0;
    header->current_level = 0;
    header->checkpoint = 999;
}

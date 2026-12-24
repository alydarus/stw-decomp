/* SaveHeader_Init @ 801adafc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "include/shared/types.h"
typedef struct SaveHeader {
    int bits_set;               /* 0x00 sum over the file */
    int magic;                  /* 0x04 0x0d0e0a0d in a written file, as size, version and end_magic (801ad4c0) */
    int size;
    int xc;
    u8 x10, x11, x12;
    u8 hour, min, day, month, year;    /* 0x13 801ad710 */
    u8 x18;
    int checkpoint;             /* 0x1c number of the last one reached, 999 none (8028eaf8) */
} SaveHeader;
void SaveHeader_Init(SaveHeader *header) {
    header->magic = 0;
    header->size = 0;
    header->xc = 0;
    header->x10 = 0;
    header->x11 = 0;
    header->x12 = 0;
    header->x18 = 0;
    header->checkpoint = 999;
}

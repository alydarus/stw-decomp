/* FUN_80232c6c @ 80232c6c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8033bf90 names entity_classes_shrine.cpp. 80232c70..84 indexes
   the array at 80359ce0+0x170 with stride 0x68. 80232c8c passes the
   selected record to 80061198, which writes through byte +0x67. */
#include "match/ctx.h"

typedef struct {
    char bytes[0x68];
} Record;

typedef struct {
    char pad[0x170];
    Record *records;
} Table;

typedef struct {
    char pad0[0x34];
    int recordIndex;
    char pad38[0x48 - 0x38];
    Record *record;
} Shrine;

extern Table D_80359CE0;

void fn_80232c6c(Shrine *shrine)
{
    shrine->record = &D_80359CE0.records[shrine->recordIndex];
}

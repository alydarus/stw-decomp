/* Ent_KILLZONE_Start @ 801d3398  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 54 to 8026b844, which builds this class (vtable 80330ca8);
   the Xbox build names type 54 ET_KILLZONE.
   vm4: slot +0x10 of that vtable.
   Fields: +0x54 is the row 801d3770 looks up in the alliance table D_8038ca98; +0x304 / +0x308 is the table of links and
   their number, +0xb04 / +0xb08 the 12-byte target entries and their number (801d3f70, 801d4034, 801d388c); +0x48 / +0x4c a
   period and the time left of it (801d3450); +0x44 a frame countdown to the next pass (801d3450). */
#include "match/ctx.h"

typedef struct {
    char p0[0x44];
    u16 countdown;
} Ent_KILLZONE;

extern s32 sda13_m6878;
extern u8 Entity_is_enabled_with_parents(Ent_KILLZONE *killzone);
extern void Entity_add_to_update_list(Ent_KILLZONE *killzone);
extern void ResetState__11TriggerAreaFv(Ent_KILLZONE *killzone);

void Start__12Ent_KILLZONEFv(Ent_KILLZONE *killzone) {
    ResetState__11TriggerAreaFv(killzone);
    killzone->countdown = sda13_m6878;
    if (Entity_is_enabled_with_parents(killzone) != 0) {
        Entity_add_to_update_list(killzone);
    }
}

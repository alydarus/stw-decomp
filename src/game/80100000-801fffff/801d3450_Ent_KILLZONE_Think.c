/* Ent_KILLZONE_Think @ 801d3450  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_KILLZONE_Think; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   801d3f70 stores the virtual query result at +8 of each target. Its meaning is unknown.
   Class: the loader switch of 80067ad0 sends entity type 54 to 8026b844, which builds this class (vtable 80330ca8);
   the Xbox build names type 54 ET_KILLZONE.
   vm72: slot +0x120 of that vtable.
   Fields: +0x54 is the row 801d3770 looks up in the alliance table D_8038ca98; +0x304 / +0x308 is the table of links and
   their number, +0xb04 / +0xb08 the 12-byte target entries and their number (801d3f70, 801d4034, 801d388c); +0x48 / +0x4c a
   period and the time left of it (801d3450); +0x44 a frame countdown to the next pass (801d3450). */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { Character *character; int uid; u8 unread_08, count, users; } KillzoneTarget;
typedef struct { u32 mask[16]; } M;
typedef struct { char p[4]; float frame_time; char p8[8]; } DT;
typedef struct { char p[0x44]; u16 countdown; char p46[2]; float period; float time_left; char p50[4]; int alliance_group; char p58[KILLZONE_LINKS + 4 - 0x58]; u32 link_count; char p30c[KILLZONE_TARGETS - (KILLZONE_LINKS + 8)]; KillzoneTarget *targets; u32 target_count; } Ent_KILLZONE;
extern M D_8038ca98;
extern DT D_80360434;
extern void Ent_KILLZONE_clear_link_targets(Ent_KILLZONE *killzone, Character *target);
extern void Ent_KILLZONE_assign_targets(Ent_KILLZONE *);
static inline void copy(KillzoneTarget *d, const KillzoneTarget *s) {
    d->character = s->character;
    d->uid = s->uid;
    d->unread_08 = s->unread_08;
    d->count = s->count;
    d->users = s->users;
}
static inline void remove_target(Ent_KILLZONE *killzone, u32 i) {
    u32 j;
    killzone->target_count--;
    for (j = i; j < killzone->target_count; j++) copy(&killzone->targets[j], &killzone->targets[j + 1]);
}
void Think__12Ent_KILLZONEFv(Ent_KILLZONE *killzone) {
    u32 i;
    u32 j;
    if (killzone->link_count == 0 || killzone->target_count == 0) {
        killzone->time_left = 3.0f;
        return;
    }
    if (killzone->period > 0.0f) {
        killzone->time_left = killzone->time_left - D_80360434.frame_time;
        if (killzone->time_left < 0.0f) killzone->time_left = killzone->period;
    }
    if (killzone->countdown != 0) {
        killzone->countdown--;
        return;
    }
    i = 0;
    while (i < killzone->target_count) {
        Character *character = killzone->targets[i].character;
        if (character->flags233.b1 || !(D_8038ca98.mask[(u8)killzone->alliance_group] & (1 << character->alliance_group))) {
            Ent_KILLZONE_clear_link_targets(killzone, character);
            remove_target(killzone, i);
        } else {
            i++;
        }
    }
    Ent_KILLZONE_assign_targets(killzone);
}

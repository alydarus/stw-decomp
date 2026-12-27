/* Ent_KILLZONE_remove_owner @ 801d3dcc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_KILLZONE_remove_owner; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   killzone: the ET_KILLZONE object (its functions, e.g. 801d3450, 801d37fc and 801d4a80, pass it here).
   A link is one of the 170 records of 0x20 bytes at D_803cac8c: +0 a Character, +4 its current target, +8 a listener,
   +0xc a shooter (801d4a80), +0x10 the killzone, +0x1f in use.
   +0x50 holds the Character 801d42a4 takes from +0 of a link. */
#include "match/ctx.h"
#include "include/shared/limits.h"

typedef struct Character Character;
typedef struct {
    Character *owner;
    char p4[0x1f - 4];
    u8 in_use;
} KillzoneLink;
typedef struct {
    char p0[0x44];
    u16 countdown;
    char p46[0x50 - 0x46];
    Character *link_owner;
    char p54[KILLZONE_LINKS - 0x54];
    KillzoneLink **links;
    u32 link_count;
} Ent_KILLZONE;

extern void Ent_KILLZONE_release_link_target(Ent_KILLZONE *killzone, KillzoneLink *link, int);

void Ent_KILLZONE_remove_owner(Ent_KILLZONE *killzone, Character *character) {
    u32 i, j;
    if (killzone->link_owner == character) killzone->link_owner = 0;
    for (i = 0; i < killzone->link_count; i++) {
        KillzoneLink *link = killzone->links[i];
        if (link->owner == character) {
            Ent_KILLZONE_release_link_target(killzone, link, 0);
            killzone->links[i]->in_use = 0;
            killzone->link_count--;
            for (j = i; j < killzone->link_count; j++) killzone->links[j] = killzone->links[j + 1];
            break;
        }
    }
    killzone->countdown = 0;
}

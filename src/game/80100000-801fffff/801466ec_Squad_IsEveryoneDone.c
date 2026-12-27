/* Squad_IsEveryoneDone @ 801466ec  EXACT GC/2.7 -O4,s (hand) - worker B */
/* Name: 1 if every member has flags239.b3; SquadManager Think then goes on to the next trigger. */
#include "match/ctx.h"
#include "match/ai_character.h"
extern s32 sda13_m68a8;
extern char D_80448BC0[];
extern char D_803A871C[];
extern u8 sda13_m6cbd;
/* does every character of the chain (next at +0x52c) have flags239.b3 (0x10)? */
//@ 801466ec all_flag
s32 Squad_IsEveryoneDone(Character **first) {
    Character *c = *first;
    while (c != NULL) {
        if (!c->flags239.b3) return 0;
        c = c->next_in_crowd;
    }
    return 1;
}

/* Squad_ClearDone @ 801466c4  EXACT GC/2.7 -O4,s (hand) - worker B */
/* Name: clears flags239.b3 of every member; the orders set it when a character is done; caller SquadManager_SetActivity. */
#include "match/ctx.h"
#include "match/ai_character.h"
extern s32 sda13_m68a8;
extern char D_80448BC0[];
extern char D_803A871C[];
extern u8 sda13_m6cbd;
/* clears flags239.b3 (0x10) on every character of the chain (next at +0x52c) */
//@ 801466c4 clear_chain_flag
void Squad_ClearDone(Character **first) {
    Character *c = *first;
    while (c != NULL) {
        c->flags239.b3 = 0;
        c = c->next_in_crowd;
    }
}

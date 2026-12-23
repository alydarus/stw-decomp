/* fn_80252cac @ 80252cac  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0xc of the class table 8033d9e0. */
#include "match/ctx.h"
/* A hint of the game screen (table 8033d9e0, slot +0xc: may it be shown now?). Global state and counters as in 80252b20. */
typedef struct {
    char p0[0x746];
    u16 x746;
    char p748[0x753 - 0x748];
    u8 x753_0 : 1, x753_1 : 1, x753_2 : 1, x753_3 : 1, x753_4 : 4;
    char p754[0x75e - 0x754];
    u16 x75e;
    char p760[0x76c - 0x760];
    u16 x76c;
    char p76e[0x774 - 0x76e];
    u16 x774, x776;
    char p778[0x100];
} GameState;
typedef struct { char p0[0x10]; int slot; u32 frames; int x18; u8 shown; } Hint;
extern GameState D_80448bc0;
extern u32 D_80449338[];
typedef struct { char p0[0x5d1]; u8 x5d1_0 : 1, x5d1_1 : 1, x5d1_2 : 1, x5d1_3 : 5; } Character;
extern Character *sda_m7708;
int fn_80252cac(Hint *hint) {
    if (hint->shown) return 0;
    if (!D_80448bc0.x753_1) return 0;
    if (D_80449338[hint->slot] >= 3) return 0;
    if (!sda_m7708->x5d1_2) return 0;
    return D_80448bc0.x774 >= 3;
}

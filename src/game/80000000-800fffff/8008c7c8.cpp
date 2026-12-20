/* 8008c7c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8008c7c8 */
//CPP
#include "match/ctx.h"

/* Plays(): the DOL works out the second entry's address on its own (addi r0, r5, 0x1c at 0x8008c838, lwzx at 0x8008c83c) after
   lwz 0x1c at 0x8008c818 for the first, and compares cmpw r4, r0 at 0x8008c840; with plain fields in both places the compiler
   shares the address and the function is one word short (39 of 40). */
typedef unsigned char u8;
typedef short s16;
/* 0x20 bytes a piece */
struct Entry {
    char p0[0x1c];
    int sound;    /* -1: none */
    bool Plays(int id) const { return id == sound; }

};
struct Player;
extern "C" {
extern Player D_8035b330;
extern Entry *sda13_m733c;    /* the table of entries */
void fn_80066f40(Player *, int sound, int);
}
struct Steps {
    char p0[0xc];
    s16 entry[0x2b];
    s16 current;
    char p64[0x6a - 0x64];
    s16 last;
    char p6c[0x76 - 0x6c];
    u8 x76 : 2, playing : 1, x76b : 5;
    char p77[0x8c - 0x77];
    int x8c;
};
extern "C" void fn_8008c7c8(Steps *steps) {
    steps->playing = 0;
    s16 current = steps->current;
    if (current == 0 || current == steps->last) return;
    int sound = sda13_m733c[steps->entry[current]].sound;
    if (sound > -1) {
        int before = current - 1;
        if (sda13_m733c[steps->entry[before]].Plays(sound)) fn_80066f40(&D_8035b330, sound, steps->x8c);
    }
}

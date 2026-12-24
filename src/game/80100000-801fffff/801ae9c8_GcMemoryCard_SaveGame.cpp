/* 801ae9c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GcMemoryCard_SaveGame; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The whole record is copied by the assignment of its class: member by member, and __copy (0x802c2f3c) for the array of bytes. */
//CPP
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { int d[8]; } A;
typedef struct { int d[0x1b]; } C;
typedef struct { A a; u8 x20, x21, x22; int x24; u8 x28; char buf[0x320]; C c; int x3b8; } E;
typedef struct { char p[0x800]; E e[1]; } G;
extern "C" {
extern G *sda_m6988;
extern int sda_m6970;
extern int sda_m696c;
extern u8 sda_m698a;
extern void MemoryCard_Poll(void);
void GcMemoryCard_SaveGame(u8 i, E *s);
}
void GcMemoryCard_SaveGame(u8 i, E *s) {
    E *d;
    sda_m698a = 1;
    d = &sda_m6988->e[i];
    *d = *s;
    sda_m6970 = 15;
    MemoryCard_Poll();
    sda_m696c = 9;
}

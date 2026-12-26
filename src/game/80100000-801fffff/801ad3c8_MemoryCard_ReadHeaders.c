/* 801ad3c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MemoryCard_ReadHeaders */
#include "match/ctx.h"
typedef struct { char p[0x10]; unsigned char a, b, c; char q[0x20 - 0x13]; } Ent;
typedef struct { int w[6]; } S;
extern Ent D_803c7588[6];
extern S D_80301630;
typedef void (*CardDone)(int);
extern CardDone sda13_m699c;
extern int sda_m6998;
extern void GcMemoryCard_ReadHeaders(S *);
void MemoryCard_ReadHeaders(CardDone v) {
    int i;
    S s;
    sda13_m699c = v;
    sda_m6998 = 5;
    for (i = 0; i < 6; i++) {
        D_803c7588[i].a = 0;
        D_803c7588[i].b = 0;
        D_803c7588[i].c = 0;
    }
    s = D_80301630;
    GcMemoryCard_ReadHeaders(&s);
}

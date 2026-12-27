/* 800bd590 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DrawSprites__7DisplayFv */
//CPP
#include "match/ctx.h"


#include "match/ctx.h"



typedef unsigned char u8;

typedef unsigned int u32;

extern "C" void Handle__8ItemListFPC7Message(void *, void *);

extern "C" void OverlaySprites_Draw(void *);

extern char D_8038b774[];

struct Display {

    char p[0xcbc]; char x0cbc[0x1c54 - 0xcbc]; char *x1c54; u32 x1c58; u8 x1c5c;

    void DrawSprites();

};

void Display::DrawSprites() {

    if (x1c5c) {

        int i;

        for (i = 0; (u8)i < x1c58; i++) Handle__8ItemListFPC7Message(D_8038b774, x1c54 + ((i << 3) & 0x7f8));

    }

    OverlaySprites_Draw(&p[0xcbc]);

}




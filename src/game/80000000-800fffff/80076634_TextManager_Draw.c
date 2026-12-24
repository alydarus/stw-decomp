/* TextManager_Draw @ 80076634  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5; from the DOL and the Xbox build)
   Rewrite of a machine-tuned match. Opens the batch at D_8038b774 (fn_800a9484 sets its byte +0x1), passes the 57
   eight-byte entries of each of the four objects at +0xc to FUN_800a94a8, and closes the batch (Renderer_End).
   FUN_800a94a8 reads the u16 at entry+0x4 and calls through the table at batch+0xc with that index; the table length
   is not known, so it is a flexible array here.
   Xbox partner 0x185f10 has the same two loops with the inner one written in line. The inner loop is a helper on the
   object: the sibling Font_CreateSpriteLists (0x80076b94) walks the same 57 entries of +0x7620, with another callee
   (0x800a93c0), as a function of its own. Written
   as an inline here, its counter starts from a copy (li 0 then mr), as in the DOL; in the body of the outer loop the
   start is a plain li. The helper takes its name from its type and the member it walks (no symbol is known). */
/* Field names: pages (80076bf0). */
#include "match/ctx.h"

typedef struct E_80076634 {
    int x0;
    u16 x4;
    u16 x6;
} E_80076634;

typedef struct P_80076634 {
    char p0[0x7620];
    E_80076634 *pages;
} P_80076634;

typedef struct O_80076634 {
    char p0[0xc];
    P_80076634 *xc[4];
} O_80076634;

typedef struct B_8038b774 {
    u8 x0;
    u8 x1;
    char p2[0xa];
    void *xc[];
} B_8038b774;

extern B_8038b774 D_8038b774;

void Begin__8RendererFv(B_8038b774 *b);
void Handle__8ItemListFPC7Message(B_8038b774 *b, E_80076634 *e);
void End__8RendererFv(B_8038b774 *b);

static inline void P_80076634_x7620(P_80076634 *p) {
    u32 j;

    for (j = 0; j < 0x39; j++) {
        Handle__8ItemListFPC7Message(&D_8038b774, &p->pages[j]);
    }
}

void TextManager_Draw(O_80076634 *o) {
    P_80076634 *p;
    u32 i;

    Begin__8RendererFv(&D_8038b774);
    for (i = 0; i < 4; i++) {
        p = o->xc[i];
        if (p != NULL) {
            P_80076634_x7620(p);
        }
    }
    End__8RendererFv(&D_8038b774);
}

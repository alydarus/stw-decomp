/* fn_80076634 @ 80076634  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5; from the DOL and the Xbox build); polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra)
   Rewrite of a machine-tuned match. Opens the batch at D_8038b774 (FUN_800a9484 sets its byte +0x1), passes the 57
   eight-byte entries of each of the four fonts at +0xc to FUN_800a94a8, and closes the batch (FUN_800a949c).
   Texts::font[4] at +0xc as in siblings 800765fc_FUN_800765fc.cpp and 80076740_FUN_80076740.cpp; Font::pages at +0x7620
   as in sibling 80076bf0.cpp (text_manager.cpp).
   FUN_800a94a8 reads the u16 at entry+0x4 and calls through the table at batch+0xc with that index; the table length
   is not known, so it is a flexible array here.
   Xbox partner 0x185f10 has the same two loops with the inner one written in line. The inner loop is a helper on the
   object: the sibling each_entry8 (0x80076b94) walks the same 57 entries of pages (+0x7620), with another callee
   (0x800a93c0), as a function of its own. Written
   as an inline here, its counter starts from a copy (li 0 then mr), as in the DOL; in the body of the outer loop the
   start is a plain li. */
#include "match/ctx.h"

typedef struct Page_80076634 {
    int x0;
    u16 x4;
    u16 x6;
} Page_80076634;

typedef struct Font {
    char p0[0x7620];
    Page_80076634 *pages;
} Font;

typedef struct Texts {
    char p0[0xc];
    Font *font[4];
} Texts;

typedef struct B_8038b774 {
    u8 x0;
    u8 x1;
    char p2[0xa];
    void *xc[];
} B_8038b774;

extern B_8038b774 D_8038b774;

void FUN_800a9484(B_8038b774 *b);
void FUN_800a94a8(B_8038b774 *b, Page_80076634 *e);
void FUN_800a949c(B_8038b774 *b);

static inline void Font_pages(Font *p) {
    u32 j;

    for (j = 0; j < 0x39; j++) {
        FUN_800a94a8(&D_8038b774, &p->pages[j]);
    }
}

void fn_80076634(Texts *o) {
    Font *p;
    u32 i;

    FUN_800a9484(&D_8038b774);
    for (i = 0; i < 4; i++) {
        p = o->font[i];
        if (p != NULL) {
            Font_pages(p);
        }
    }
    FUN_800a949c(&D_8038b774);
}

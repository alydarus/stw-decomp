/* fn_8023ec04 @ 8023ec04  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair) */
/* Xbox pair 0x107bf0: the header pointer +0x228 is reset to the buffer start +0x210 and filled (1, 0, +0x208), the state bytes */
/* and words are reset, the header's +0xc is copied to the global's +0x1c (Xbox 0x34ea4c) and passed to the diagnostic print. */
/* The format string is at +0x221 of the unit's string pool D_8030af08 (as in 801dfcc8). */
/* Independent review (GPT-6.2 Astra): The published diagnostic at 8007bad8 returns void; its callers here discard the result. */
#include "match/ctx.h"

struct Hdr { int x0; int x4; int x8; int xc; };
struct Rec {
    char p0[0x204]; u8 x204;
    char p205[3]; int x208;
    u8 x20c; u8 x20d;
    char p20e[2]; Hdr *x210; int x214;
    char p218[8]; int x220;
    char p224[4]; Hdr *x228;
};
struct G_803a7b14 { char p0[0x1c]; int x1c; };
extern G_803a7b14 D_803a7b14;
extern char D_8030af08[];
extern "C" void fn_8007bad8(const char *, ...);

extern "C" void fn_8023ec04(Rec *r) {
    r->x228 = r->x210;
    r->x228->x0 = 1;
    r->x228->x8 = 0;
    r->x228->xc = r->x208;
    r->x20c = 1;
    r->x20d = 0;
    r->x204 = 0;
    r->x214 = 0x10;
    r->x220 = 0;
    D_803a7b14.x1c = r->x228->xc;
    fn_8007bad8(D_8030af08 + 0x221, r->x228->xc);
}

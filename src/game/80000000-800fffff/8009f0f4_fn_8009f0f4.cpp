/* fn_8009f0f4 @ 8009f0f4  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Static initialiser of a unit that holds part of the shared-header statics of __sinit_b_80012ae8_cpp: the two
 * halfwords in small data (r13-0x72c0 = 0x7fff, r13-0x72bc = 0x4000) and the five RGB5A1 colours at 0x8038b6b8.
 * The DOL builds no matrix here.
 * Objects that no other function of the DOL reads are static; the ones read elsewhere have external linkage.
 */
#include "match/ctx.h"

struct H16 {
    u16 v;
    H16(u16 x) : v(x) {}
};

struct RGB5A1 {
    u16 r : 5;
    u16 g : 5;
    u16 b : 5;
    u16 a : 1;
    RGB5A1(u32 rgb) : r((rgb >> 16 & 0xff) >> 3), g((rgb >> 8 & 0xff) >> 3), b((rgb & 0xff) >> 3) {}
};

static H16 sda_m72c0(0x7fff);
static H16 sda_m72bc(0x4000);
static RGB5A1 D_8038b6b8[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };

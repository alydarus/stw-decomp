/* Burn_ctor @ 801bcf0c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Constructor of one of the 170 entries of 0x803c8678; the static initialiser 801be5b4 passes it to __construct_array. Its own source
   because it stands before Burns_Reset in main.dol. */
#include "match/ctx.h"

/* the symbol name comes from the initialiser; members as in Burns_RemoveAt (801bd728) and its neighbours */
struct E_801bcf0c {
    char p0[0x20];
    int x20, x24;
    u8 bit28 : 1;
    int x2c;
    E_801bcf0c();
};

E_801bcf0c::E_801bcf0c() : x20(0), x24(0), bit28(0), x2c(0) {}

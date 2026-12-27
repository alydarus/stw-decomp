/* 802c1dec EXACT GC/2.7 -proc gekko -O4,p -inline auto -use_lmw_stmw on -str reuse -common off - worker CH2 func fn_802c1dec; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Name: the MSL file function: checks GetTRKConnected, turns the mode 0, 1, 2 into the TRK one and calls TRKPositionFile; stands before
   __close_file and __open_file. */
/* GC 802c1e18 calls GetTRKConnected, 802c1e68 calls TRKPositionFile. */
#include "match/ctx.h"
int GetTRKConnected(void);
unsigned char TRKPositionFile(int, int, int, int);
int __position_file(int a, int b, int c) {
    unsigned char m = 0;
    unsigned char r;
    if (GetTRKConnected() == 0) return 1;
    if (c == 0) m = 0;
    else if (c == 1) m = 1;
    else if (c == 2) m = 2;
    r = TRKPositionFile(0xd4, a, b, m);
    switch (r) {
    case 0: return 0;
    case 2: return 2;
    }
    return 1;
}

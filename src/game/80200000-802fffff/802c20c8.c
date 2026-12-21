/* 802c20c8 EXACT GC/2.7 -proc gekko -O4,p -inline auto -use_lmw_stmw on -str reuse -common off - worker CH2 func fn_802c20c8; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 802c20ec calls GetTRKConnected, 802c2118 calls TRKAccessFile. */
#include "match/ctx.h"
int GetTRKConnected(void);
unsigned char TRKAccessFile(int, int, int *, int);
int fn_802c20c8(int a, int b, int *p) {
    int tmp;
    unsigned char r;
    if (GetTRKConnected() == 0) return 1;
    tmp = *p;
    r = TRKAccessFile(0xd0, a, &tmp, b);
    *p = tmp;
    switch (r) {
    case 0: return 0;
    case 2: return 2;
    }
    return 1;
}

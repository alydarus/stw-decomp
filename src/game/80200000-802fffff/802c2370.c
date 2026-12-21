/* 802c2370 EXACT GC/2.7 -proc gekko -O4,p -inline auto -use_lmw_stmw on -str reuse -common off - worker CH2 func fn_802c2370; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 802c23a0 calls GetTRKConnected, 802c23cc calls TRKAccessFile, 802c238c calls GetUseSerialIO. */
#include "match/ctx.h"
unsigned char GetUseSerialIO(int);
int GetTRKConnected(void);
unsigned char TRKAccessFile(int, int, int *, int);
int fn_802c2370(int a, int b, int *p) {
    int tmp;
    unsigned char r;
    if (GetUseSerialIO(a) == 0) return 1;
    if (GetTRKConnected() == 0) return 1;
    tmp = *p;
    r = TRKAccessFile(0xd1, 0, &tmp, b);
    *p = tmp;
    switch (r) {
    case 0: return 0;
    case 2: return 2;
    }
    return 1;
}

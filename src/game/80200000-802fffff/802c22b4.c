/* 802c22b4 EXACT GC/2.7 -proc gekko -O4,p -inline auto -use_lmw_stmw on -str reuse -common off - worker CH2 func fn_802c22b4; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 802c22e4 calls GetTRKConnected, 802c2310 calls TRKAccessFile, 802c22d0 calls GetUseSerialIO. */
#include "match/ctx.h"
unsigned char GetUseSerialIO(void);
int GetTRKConnected(void);
unsigned char TRKAccessFile(int, int, int *, int);
int __TRK_write_console(int a, int b, int *p, void *idle) {
    int tmp;
    unsigned char r;
    if (GetUseSerialIO() == 0) return 1;
    if (GetTRKConnected() == 0) return 1;
    tmp = *p;
    r = TRKAccessFile(0xd0, 1, &tmp, b);
    *p = tmp;
    switch (r) {
    case 0: return 0;
    case 2: return 2;
    }
    return 1;
}

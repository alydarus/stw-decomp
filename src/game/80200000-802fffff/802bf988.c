/* 802bf988 EXACT GC/2.7 -proc gekko -O4,p -inline auto -use_lmw_stmw on -str reuse -common off - worker CH2 func TRKTargetStepOutOfRange */
#include "match/ctx.h"
typedef struct { int w0; int w4; int w8; int wc; int w10; } D;
extern D D_8034b344;
extern char s_fmt[];
extern struct { u8 pad[0x1f8]; unsigned w1f8; } D_804761f0;
extern struct { u8 pad[0x98]; int w98; } D_8047614c;
void MWTRACE(int, char *, ...);
int TRKTargetStepOutOfRange(int a, int b, int c) {
    if (c != 0) return 0x703;
    D_8034b344.wc = a;
    D_8034b344.w10 = b;
    D_8034b344.w4 = 1;
    D_8034b344.w0 = 1;
    MWTRACE(1, s_fmt);
    D_804761f0.w1f8 |= 0x400;
    if (D_8034b344.w4 == 0 || D_8034b344.w4 == 0x10) D_8034b344.w8--;
    D_8047614c.w98 = 0;
    return 0;
}

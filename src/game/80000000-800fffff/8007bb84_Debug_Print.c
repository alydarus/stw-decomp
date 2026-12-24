/* 8007bb84 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Debug_Print */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char gpr; char fpr; char reserved[2]; char *input_arg_area; char *reg_save_area; } __va_list[1];
typedef __va_list va_list;
#define va_start(ap, fmt) ((void)fmt, __builtin_va_info(&ap))
typedef struct { char p[0xa]; u8 b0a; } W;
typedef struct { char c[0x1000]; } BUF;
extern const BUF D_802f13c8;
extern W *sda_m7478;
extern int vsprintf(char *, const char *, va_list);
extern void fputs(char *, W *);
extern void fflush(W *);
extern void OSReport(const char *, ...);
void Debug_Print(const char *fmt, ...) {
    va_list ap;
    BUF buf;
    va_start(ap, fmt);
    buf = D_802f13c8;
    vsprintf(buf.c, fmt, ap);
    if (sda_m7478 && (int)sda_m7478->b0a == 0) {
        fputs(buf.c, sda_m7478);
        fflush(sda_m7478);
    }
    OSReport(buf.c);
}

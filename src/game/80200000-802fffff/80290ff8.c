/* 80290ff8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func fn_80290ff8 */
#include "match/ctx.h"
typedef struct { char gpr; char fpr; char reserved[2]; char* input_arg_area; char* reg_save_area; } __va_list[1];
typedef __va_list va_list;
#define va_start(ap, fmt) ((void)fmt, __builtin_va_info(&ap))
int vsprintf(char *buf, const char *fmt, va_list ap);
void DebugFont_DrawString(short *x, short *y, char *s);
void fn_80290ff8(short x, short y, const char *fmt, ...) {
    char buf[0x100];
    va_list ap;
    va_start(ap, fmt);
    vsprintf(buf, fmt, ap);
    DebugFont_DrawString(&x, &y, buf);
}

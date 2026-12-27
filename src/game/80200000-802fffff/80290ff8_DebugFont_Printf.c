/* 80290ff8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func DebugFont_Printf */
/* Name: prints a formatted text at a place with the debug font; stands among the DebugFont functions. */
#include "match/ctx.h"
#include "include/shared/va_list.h"
int vsprintf(char *buf, const char *fmt, va_list ap);
void DebugFont_DrawString(short *x, short *y, char *s);
void DebugFont_Printf(short x, short y, const char *fmt, ...) {
    char buf[0x100];
    va_list ap;
    va_start(ap, fmt);
    vsprintf(buf, fmt, ap);
    va_end(ap);
    DebugFont_DrawString(&x, &y, buf);
}

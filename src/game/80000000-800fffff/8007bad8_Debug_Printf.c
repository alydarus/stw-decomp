/* 8007bad8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Debug_Printf */
#include "match/ctx.h"
#include "match/ctx.h"

#include "match/ctx.h"

#include "include/shared/va_list.h"

int vsprintf(char *buf, const char *fmt, va_list ap);

void Debug_Print(char *s, ...);

void Debug_Printf(const char *fmt, ...) {

    char buf[0x1000];

    va_list ap;

    va_start(ap, fmt);

    vsprintf(buf, fmt, ap);
    va_end(ap);

    Debug_Print(buf);

}


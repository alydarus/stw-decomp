/* 802cc014 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func sscanf */
#include "match/ctx.h"
#include "include/shared/va_list.h"
typedef struct { char* NextChar; int NullCharDetected; } __InStrCtrl;
extern int __StringRead(void*, int, int);
extern int __sformatter(int (*)(void*, int, int), void*, const char*, va_list);
int sscanf(const char* buffer, const char* format, ...)
{
    va_list args;
    __InStrCtrl isc;
    va_start(args, format);
    isc.NextChar = (char*)buffer;
    if (buffer == 0 || buffer[0] == 0) return -1;
    isc.NullCharDetected = 0;
    return __sformatter(__StringRead, (void*)&isc, format, args);
}

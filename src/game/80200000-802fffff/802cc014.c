/* 802cc014 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func sscanf */
#include "match/ctx.h"
typedef struct { char gpr; char fpr; char reserved[2]; char* input_arg_area; char* reg_save_area; } __va_list[1];
typedef __va_list va_list;
#define va_start(ap, fmt) ((void)fmt, __builtin_va_info(&ap))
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

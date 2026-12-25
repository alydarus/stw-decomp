/* worker CH: compiled with mwcc GC/2.7 -O4,p -inline auto -use_lmw_stmw on -str reuse -common off ; byte-exact per function in match_db_CH.json */
/* order of the functions: the DOL has them last first (802c9f14 sprintf to 802ca258 __FileWrite), as -inline deferred writes a file */
typedef unsigned long size_t;
#include "include/shared/va_list.h"
typedef struct { char* CharStr; size_t MaxCharCount; size_t CharsWritten; } __OutStrCtrl;
extern void* memcpy(void*, const void*, size_t);
typedef struct { char pad[0x50]; } FILE;
extern FILE __files[];
#define stdout (&__files[1])
extern int fwide(FILE*, int);
extern size_t fwrite(const void*, size_t, size_t, FILE*);
extern void __begin_critical_region(int);
extern void __end_critical_region(int);
extern int __pformatter(void* (*)(void*, const char*, size_t), void*, const char*, va_list);

static void* __FileWrite(void* pFile, const char* pBuffer, size_t char_num)
{
	return (fwrite(pBuffer, 1, char_num, (FILE*)pFile) == char_num ? pFile : 0);
}

static void* __StringWrite(void* pCtrl, const char* pBuffer, size_t char_num)
{
	size_t chars;
	__OutStrCtrl* ctrl = (__OutStrCtrl*)pCtrl;
	void* res;
	chars = ((ctrl->CharsWritten + char_num) <= ctrl->MaxCharCount) ? char_num : ctrl->MaxCharCount - ctrl->CharsWritten;
	res   = memcpy(ctrl->CharStr + ctrl->CharsWritten, pBuffer, chars);
	ctrl->CharsWritten += chars;
	return (void*)1;
}

int printf(const char* format, ...)
{
	va_list args;
	int ret;
	if (fwide(stdout, -1) >= 0) {
		return -1;
	}
	__begin_critical_region(2);
	va_start(args, format);
	ret = __pformatter(&__FileWrite, (void*)stdout, format, args);
	__end_critical_region(2);
	return ret;
}

int vprintf(const char* pFormat, va_list arg)
{
	int ret;
	if (fwide(stdout, -1) >= 0) {
		return -1;
	}
	__begin_critical_region(2);
	ret = __pformatter(&__FileWrite, (void*)stdout, pFormat, arg);
	__end_critical_region(2);
	return ret;
}

int vsnprintf(char* s, size_t n, const char* format, va_list arg)
{
	int end;
	__OutStrCtrl osc;
	osc.CharStr      = s;
	osc.MaxCharCount = n;
	osc.CharsWritten = 0;
	end = __pformatter(&__StringWrite, &osc, format, arg);
	if (s) {
		s[(end < n) ? end : n - 1] = '\0';
	}
	return end;
}

int vsprintf(char* s, const char* format, va_list arg)
{
	return vsnprintf(s, 0xFFFFFFFF, format, arg);
}

int snprintf(char* s, size_t n, const char* format, ...)
{
	va_list args;
	va_start(args, format);
	return vsnprintf(s, n, format, args);
}

int sprintf(char* s, const char* format, ...)
{
	va_list args;
	va_start(args, format);
	return vsnprintf(s, 0xFFFFFFFF, format, args);
}

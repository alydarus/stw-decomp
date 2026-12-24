/* worker CH: compiled with mwcc GC/2.7 -O4,p -inline auto -use_lmw_stmw on -str reuse -common off ; byte-exact per function in match_db_CH.json */
typedef unsigned long size_t;
#include "include/shared/va_list.h"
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

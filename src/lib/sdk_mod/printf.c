/* worker CH: compiled with mwcc GC/2.7 -O4,p -inline auto -use_lmw_stmw on -str reuse -common off ; byte-exact per function in match_db_CH.json */
typedef unsigned int size_t;
typedef struct { char gpr; char fpr; char reserved[2]; char* input_arg_area; char* reg_save_area; } __va_list[1];
typedef __va_list va_list;
#define va_start(ap, fmt) ((void)fmt, __builtin_va_info(&ap))
typedef struct { char* CharStr; size_t MaxCharCount; size_t CharsWritten; } __OutStrCtrl;
extern void* memcpy(void*, const void*, size_t);
extern int __pformatter(void* (*)(void*, const char*, size_t), void*, const char*, va_list);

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

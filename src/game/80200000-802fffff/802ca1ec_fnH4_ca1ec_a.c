/* fnH4_ca1ec_a @ 802ca1ec  EXACT GC/2.7 -O4,p -inline auto -use_lmw_stmw on -str reuse,readonly -common off (worker H4) */
/* MSL printf.c __StringWrite (TP PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Src/printf.c 1481): the output callback of the
   string printers; copies at most MaxCharCount - CharsWritten bytes (memcpy) and returns 1. It sits between printf
   802ca104 and __FileWrite 802ca258. */
typedef unsigned long size_t;
typedef struct { char *CharStr; size_t MaxCharCount; size_t CharsWritten; } __OutStrCtrl;
extern void *memcpy(void *, const void *, size_t);

void *__StringWrite(void *pCtrl, const char *pBuffer, size_t char_num) {
    size_t chars;
    __OutStrCtrl *ctrl = (__OutStrCtrl *)pCtrl;

    chars = ((ctrl->CharsWritten + char_num) <= ctrl->MaxCharCount) ? char_num : ctrl->MaxCharCount - ctrl->CharsWritten;
    memcpy(ctrl->CharStr + ctrl->CharsWritten, pBuffer, chars);
    ctrl->CharsWritten += chars;
    return (void *)1;
}

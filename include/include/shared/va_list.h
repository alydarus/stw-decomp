/* shared/va_list.h - variable arguments (va_list, va_start, va_arg, va_end) for the sources that take "...".
 * The game's compiler has no stdarg.h in this tree; its library builds the macros on compiler built-ins, as written here.
 * Every other compiler uses its own <stdarg.h>. */
#ifndef SHARED_VA_LIST_H
#define SHARED_VA_LIST_H
#ifdef __MWERKS__
typedef struct { char gpr; char fpr; char reserved[2]; char *input_arg_area; char *reg_save_area; } __va_list[1];
typedef __va_list va_list;
#define va_start(ap, fmt) ((void)fmt, __builtin_va_info(&ap))
#define va_arg(ap, type) (*(type *)__va_arg(ap, _var_arg_typeof(type)))
#define va_end(ap) ((void)0)
#else
#include <stdarg.h>
#endif
#endif

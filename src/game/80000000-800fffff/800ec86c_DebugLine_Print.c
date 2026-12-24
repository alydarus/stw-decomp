/* 800ec86c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DebugLine_Print */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char gpr; char fpr; char reserved[2]; char *input_arg_area; char *reg_save_area; } __va_list[1];
typedef __va_list va_list;
#define va_start(ap, fmt) ((void)fmt, __builtin_va_info(&ap))
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct O { struct O *next; char s4[0xa8 - 4]; struct F8 f; };
extern struct O *sda_m7040;
extern int vsprintf(char *, const char *, va_list);
extern int strcmp(const char *, const char *);
extern char *strcpy(char *, const char *);
void DebugLine_Print(struct O *o, const char *fmt, ...) {
    char buf[128];
    va_list ap;
    va_start(ap, fmt);
    vsprintf(buf, fmt, ap);
    o->f.a0 = 1;
    if (!o->f.a2 || strcmp(buf, o->s4) != 0) {
        o->f.a1 = 1;
        strcpy(o->s4, buf);
        if (!o->f.a2) {
            o->next = sda_m7040;
            sda_m7040 = o;
            o->f.a2 = 1;
        }
    }
}

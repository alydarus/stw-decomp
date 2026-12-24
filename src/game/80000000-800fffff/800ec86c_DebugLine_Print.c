/* 800ec86c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DebugLine_Print */
#include "match/ctx.h"
typedef unsigned char u8;
#include "include/shared/va_list.h"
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
    va_end(ap);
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

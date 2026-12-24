/* 80106654 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80106654 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct WC { u16 c; WC() {} WC(const WC &o) : c(o.c) {} };
struct Str;
extern "C" char D_802fa548[];
extern "C" WC fn_800088c0(Str *, u16);
extern "C" u16 *fn_80008ab0(Str *);
extern "C" u16 WString_Length(Str *);
extern "C" int Debug_PrintFileMessage(bool, const char *, ...);
static inline u8 islow(WC w) {
    u8 r = 0;
    if (w.c >= 'a' && w.c <= 'z') r = 1;
    return r;
}
static inline u8 isdig(WC w) {
    u8 r = 0;
    if (w.c >= '0' && w.c <= '9') r = 1;
    return r;
}
static inline void narrow(char *d, u16 *p) {
    for (;;) {
        *d = *p;
        if (*p == 0) break;
        d++;
        p++;
    }
}
extern "C" u8 fn_80106654(Str *s) {
    u16 i;
    if (!islow(fn_800088c0(s, 0))) {
        char buf[0x100];
        narrow(buf, fn_80008ab0(s));
        Debug_PrintFileMessage(true, D_802fa548 + 0x1a1, buf);
        return 0;
    }
    for (i = 0; i < WString_Length(s); i++) {
        if (islow(fn_800088c0(s, i))) continue;
        if (isdig(fn_800088c0(s, i))) continue;
        if (fn_800088c0(s, i).c == 0x5fu) continue;
        {
            char buf[0x100];
            narrow(buf, fn_80008ab0(s));
            Debug_PrintFileMessage(true, D_802fa548 + 0x1c1, buf);
            return 0;
        }
    }
    return 1;
}

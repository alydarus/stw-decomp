/* 8028ea1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func set__1XFRC4Info */
//CPP
#include "match/ctx.h"

// variant 2: u32 n = fn_802cd3cc(info.name) / u32 k;         for (k = 0; k <
struct Info { char *name; int a, b, c, d, e, f; };
struct Str { char d[0x10]; };
struct X { char pad[0x14]; Info info; Str s; void set(const Info &i); };
extern "C" u32 fn_802cd3cc(const char *);
extern "C" char *fn_802cd314(char *, const char *);
extern "C" void fn_8018383c(char *, Str *, int);
extern "C" void fn_8015f5c4(Str *, char *);
void X::set(const Info &i) {
    info = i;
    u32 n = fn_802cd3cc(info.name);
    if (n < 100) {
        char buf[0x70];
        char *p;
        fn_802cd314(buf, info.name);
        u32 k;
        for (k = 0; k < n; k++) {
            if (buf[k] == '[') buf[k] = '(';
            if (buf[k] == ']') buf[k] = ')';
        }
        fn_8018383c(buf, &s, 0);
        fn_8015f5c4(&s, buf);
    }
}


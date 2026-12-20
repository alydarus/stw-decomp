/* 8009aa14 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn__1OFPvPCc */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Str { Str(const char *); ~Str(); char *get(); };
struct F { char p[0x1c]; F(); ~F(); void close(); virtual void s0(); virtual u8 open(char *, int); };
extern "C" char D_802f48f0[];
extern "C" char *fn_802cd314(char *, const char *);
extern "C" char *fn_802cd2a4(char *, const char *);
extern "C" void fn_8007bad8(int, const char *, ...);
static inline u8 op(F *f, char *n) { return f->open(n, 0); }
struct O { void load(F *, void *); void fn(void *a, const char *name); };
void O::fn(void *a, const char *name) {
    F f;
    char buf[0x100];
    fn_802cd314(buf, D_802f48f0 + 0x18a);
    fn_802cd2a4(buf, D_802f48f0 + 0x19a);
    {
        Str s(buf);
        op(&f, s.get());
    }
    load(&f, a);
    f.close();
    fn_802cd314(buf, name);
    fn_802cd2a4(buf, D_802f48f0 + 0x1ab);
    u8 ok;
    {
        Str s(buf);
        ok = op(&f, s.get());
    }
    if (!ok) {
        fn_8007bad8(0, D_802f48f0 + 0x1c3);
        return;
    }
    load(&f, a);
    f.close();
}

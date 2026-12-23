/* 8009aa14 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn__1OFPvPCc */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Str { Str(const char *); ~Str(); char *get(); };
struct PackedFile { char p[0x1c]; PackedFile(); ~PackedFile(); void Close(); virtual void s0(); virtual u8 open(char *, int); };
extern "C" char D_802f48f0[];
extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
extern "C" void fn_8007bad8(int, const char *, ...);
static inline u8 op(PackedFile *f, char *n) { return f->open(n, 0); }
struct O { void load(PackedFile *, void *); void fn(void *a, const char *name); };
void O::fn(void *a, const char *name) {
    PackedFile f;
    char buf[0x100];
    strcpy(buf, D_802f48f0 + 0x18a);
    strcat(buf, D_802f48f0 + 0x19a);
    {
        Str s(buf);
        op(&f, s.get());
    }
    load(&f, a);
    f.Close();
    strcpy(buf, name);
    strcat(buf, D_802f48f0 + 0x1ab);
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
    f.Close();
}

/* 8028ea1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func init__14Ent_CHECKPOINTFRC4Info */
//CPP
#include "match/ctx.h"

// variant 2: u32 n = fn_802cd3cc(info.name) / u32 k;         for (k = 0; k <
struct Info { char *name; int a, b, c, d, e, f; };
struct Str { char d[0x10]; };
struct Ent_CHECKPOINT { char pad[0x14]; Info info; Str s; void init(const Info &i); };
extern "C" u32 strlen(const char *);
extern "C" char *strcpy(char *, const char *);
extern "C" void Sound_BuildEffectList(char *, Str *, void *);
extern "C" void fn_8015f5c4(Str *, char *);
void Ent_CHECKPOINT::init(const Info &i) {
    info = i;
    u32 n = strlen(info.name);
    if (n < 100) {
        char buf[0x70];
        char *p;
        strcpy(buf, info.name);
        u32 k;
        for (k = 0; k < n; k++) {
            if (buf[k] == '[') buf[k] = '(';
            if (buf[k] == ']') buf[k] = ')';
        }
        Sound_BuildEffectList(buf, &s, 0);
        fn_8015f5c4(&s, buf);
    }
}


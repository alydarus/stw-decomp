/* 80106488 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ScriptWord_GetByte */
//CPP
#include "match/ctx.h"

#pragma exceptions off
typedef unsigned short u16;
struct Ch { u16 c; Ch() {} Ch(const Ch &o) : c(o.c) {} };    /* 800088c0 writes it through a pointer from the caller */
struct UNI_STRING;
extern "C" Ch at__10UNI_STRINGCFUs(const UNI_STRING *, u16);
struct UNI_STRING {
    void *b;
    UNI_STRING();
    UNI_STRING(const UNI_STRING &o, int s, u16 n);
    u16 len() const;
    Ch at(u16 i) const { return at__10UNI_STRINGCFUs(this, i); }
    bool toInt(int *v) const;
    ~UNI_STRING();
};
static inline bool isdig(const Ch &c) { return c.c >= '0' && c.c <= '9'; }
static inline bool parse(const UNI_STRING *s, int *out) {
    if ((unsigned)s->at(0).c == '-') {
        int n;
        bool ok = UNI_STRING(*s, 1, s->len() - 1).toInt(&n);
        if (ok) { *out = -n; return true; }
    } else {
        int n;
        if (s->toInt(&n)) { *out = n; return true; }
    }
    return false;
}
extern "C" int ScriptWord_GetByte(const UNI_STRING *s) {
    int v = -1;
    if (s->len() >= 1 && s->len() <= 3 && isdig(s->at(0)) && (s->len() < 2 || isdig(s->at(1))) && (s->len() < 3 || isdig(s->at(2)))
        && parse(s, &v) && v >= 0 && v <= 0xff) return v;
    return -1;
}

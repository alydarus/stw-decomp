/* 800aadc8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800aadc8 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
extern "C" unsigned int strlen(const char *);
struct Q {
    int x0;
    unsigned int x4, x8, xc, x10, x14, x18;
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void seek();
};
struct O { char p[0x80]; char x80[0x80]; char x100[0x84]; int x184; char p188[8]; Q x190; };
extern "C" void fn_800aaffc(O *, char *, int);
static inline u8 isBlank(char *s) {
    u8 r = 1;
    while (*s) {
        if (*s != ' ') {
            r = 0;
            break;
        }
        s++;
    }
    return r;
}
extern "C" u8 fn_800aadc8(O *o) {
    int off;
    int i;
    char buf[0x400];
    int n;
    int save;
    int m;
    char c;
    int j;
    save = o->x184;
    off = o->x190.x14 - o->x190.xc;
    fn_800aaffc(o, buf, 0x400);
    {
        u8 bl = 1;
        for (i = 0; buf[i]; i++) {
            if (buf[i] != 0x20) {
                bl = 0;
                break;
            }
        }
        if (bl) return 0;
    }
    if (buf[0] == '[') {
        o->x190.x14 = o->x190.xc + off;
        if (o->x190.x14 < o->x190.x4 || !(o->x190.x8 > o->x190.x14)) o->x190.seek();
        o->x184 = save;
        return 0;
    }
    n = strlen(buf) + 1;
    i = 0;
    j = 0;
    for (m = 0; m < n; m++) {
        c = buf[i];
        if (c == '=') break;
        if (!c) return 0;
        if (c != ' ') o->x80[j++] = c;
        i++;
    }
    i++;
    o->x80[j] = 0;
    j = 0;
    while ((c = buf[i]) != 0 && i < n) {
        if (c != ' ') {
            if (c == '"') {
                i++;
                while (buf[i] || i < n) {
                    c = buf[i];
                    if (c == '"' || !c) {
                        o->x100[j] = 0;
                        return 1;
                    }
                    if (c != ' ' || c != '\n' || c != '\r') o->x100[j++] = c;
                    i++;
                }
                return 0;
            }
            o->x100[j++] = c;
        }
        i++;
    }
    o->x100[j] = 0;
    return 1;
}

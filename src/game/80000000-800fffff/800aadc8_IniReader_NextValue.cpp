/* 800aadc8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func IniReader_NextValue */
/* Reads "key = value" from the text file parser of 800de878; a "[" line is put back. */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
extern "C" unsigned int strlen(const char *);
struct Q {
    int x0;
    unsigned int buffer_start, buffer_end, start, x10, position, x18;
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void seek();
};
struct O { char p[0x80]; char key[0x80]; char value[0x84]; int line; char p188[8]; Q stream; };
extern "C" void IniReader_ReadLine(O *, char *, int);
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
extern "C" u8 NextValue__9IniReaderFv(O *o) {
    int off;
    int i;
    char buf[0x400];
    int n;
    int save;
    int m;
    char c;
    int j;
    save = o->line;
    off = o->stream.position - o->stream.start;
    IniReader_ReadLine(o, buf, 0x400);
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
        o->stream.position = o->stream.start + off;
        if (o->stream.position < o->stream.buffer_start || !(o->stream.buffer_end > o->stream.position)) o->stream.seek();
        o->line = save;
        return 0;
    }
    n = strlen(buf) + 1;
    i = 0;
    j = 0;
    for (m = 0; m < n; m++) {
        c = buf[i];
        if (c == '=') break;
        if (!c) return 0;
        if (c != ' ') o->key[j++] = c;
        i++;
    }
    i++;
    o->key[j] = 0;
    j = 0;
    while ((c = buf[i]) != 0 && i < n) {
        if (c != ' ') {
            if (c == '"') {
                i++;
                while (buf[i] || i < n) {
                    c = buf[i];
                    if (c == '"' || !c) {
                        o->value[j] = 0;
                        return 1;
                    }
                    /* ORIGINAL FAULT: "or" where "and" was meant, so always true (GC 800aaf54..800aaf64): spaces and line
                       ends inside quotes are kept */
                    if (c != ' ' || c != '\n' || c != '\r') o->value[j++] = c;
                    i++;
                }
                return 0;
            }
            o->value[j++] = c;
        }
        i++;
    }
    o->value[j] = 0;
    return 1;
}

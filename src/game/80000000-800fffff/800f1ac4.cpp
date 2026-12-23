/* 800f1ac4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func load__1XFPCc */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
typedef unsigned int u32;
struct WString {
    void *b;
    WString();
    ~WString();
    u16 len() const;
    WString &operator=(const WString &o);
    WString &operator+=(const char &c);
};
struct StringList {
    char p[0x14];
    StringList();
    ~StringList();
    void add(const WString &s);
    u32 cnt() const;
    void clear();
};
struct T_800f6ca4 {
    char p[0x18];
    T_800f6ca4(const WString &k, StringList &l);
    ~T_800f6ca4();
};
struct TL { void add(const T_800f6ca4 &t); };
struct PackedFile {
    char p[0x1c];
    PackedFile(const char *name, int m);
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual bool ok();
    bool good() { return ok(); }
    ~PackedFile();
    bool eof();
    void read(char *c);
};
extern WString sda_m7e48, sda_m7e44;
struct X {
    char p[0xdc];
    TL xdc;
    bool load(const char *name);
};
bool X::load(const char *name) {
    PackedFile f(name, 0);
    if (!f.good()) return false;
    char c = 0;
    WString s;
    StringList l;
    while (!f.eof()) {
        f.read(&c);
        if (c == ' ' || c == '\t') {
            if (s.len()) {
                l.add(s);
                s = WString();
            }
        } else if (c == '\r' || c == '\n') {
            if (s.len()) {
                l.add(s);
                s = WString();
            }
            if (l.cnt()) {
                xdc.add(T_800f6ca4(sda_m7e48, l));
                l.clear();
            }
        } else {
            s += c;
        }
    }
    if (s.len()) {
        l.add(s);
        s = WString();
    }
    if (l.cnt()) {
        xdc.add(T_800f6ca4(sda_m7e44, l));
        l.clear();
    }
    return true;
}

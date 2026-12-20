/* 800f1ac4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func load__1XFPCc */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
typedef unsigned int u32;
struct Str {
    void *b;
    Str();
    ~Str();
    u16 len() const;
    Str &operator=(const Str &o);
    Str &operator+=(const char &c);
};
struct List {
    char p[0x14];
    List();
    ~List();
    void add(const Str &s);
    u32 cnt() const;
    void clear();
};
struct T_800f6ca4 {
    char p[0x18];
    T_800f6ca4(const Str &k, List &l);
    ~T_800f6ca4();
};
struct TL { void add(const T_800f6ca4 &t); };
struct F {
    char p[0x1c];
    F(const char *name, int m);
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual bool ok();
    bool good() { return ok(); }
    ~F();
    bool eof();
    void read(char *c);
};
extern Str sda_m7e48, sda_m7e44;
struct X {
    char p[0xdc];
    TL xdc;
    bool load(const char *name);
};
bool X::load(const char *name) {
    F f(name, 0);
    if (!f.good()) return false;
    char c = 0;
    Str s;
    List l;
    while (!f.eof()) {
        f.read(&c);
        if (c == ' ' || c == '\t') {
            if (s.len()) {
                l.add(s);
                s = Str();
            }
        } else if (c == '\r' || c == '\n') {
            if (s.len()) {
                l.add(s);
                s = Str();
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
        s = Str();
    }
    if (l.cnt()) {
        xdc.add(T_800f6ca4(sda_m7e44, l));
        l.clear();
    }
    return true;
}

/* 800f1ac4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Load__6ScriptFPCc */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
typedef unsigned int u32;
struct UNI_STRING {
    void *b;
    UNI_STRING();
    ~UNI_STRING();
    u16 len() const;
    UNI_STRING &operator=(const UNI_STRING &o);
    UNI_STRING &operator+=(const char &c);
};
struct StringList {
    char p[0x14];
    StringList();
    ~StringList();
    void NewItem(const UNI_STRING &s);
    u32 cnt() const;
    void clear();
};
struct ScriptLine {
    char p[0x18];
    ScriptLine(const UNI_STRING &k, StringList &l);
    ~ScriptLine();
};
struct ScriptLineList { void Add(const ScriptLine &t); };
struct PackedFile {
    char p[0x1c];
    PackedFile(const char *name, int m);
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual bool ok();
    bool good() { return ok(); }
    ~PackedFile();
    bool IsAtEnd();
    void ReadByte(char &c);
};
extern UNI_STRING sda_m7e48, sda_m7e44;
struct Script {
    char p[0xdc];
    ScriptLineList xdc;
    bool Load(const char *name);
};
bool Script::Load(const char *name) {
    PackedFile f(name, 0);
    if (!f.good()) return false;
    char c = 0;
    UNI_STRING s;
    StringList l;
    while (!f.IsAtEnd()) {
        f.ReadByte(c);
        if (c == ' ' || c == '\t') {
            if (s.len()) {
                l.NewItem(s);
                s = UNI_STRING();
            }
        } else if (c == '\r' || c == '\n') {
            if (s.len()) {
                l.NewItem(s);
                s = UNI_STRING();
            }
            if (l.cnt()) {
                xdc.Add(ScriptLine(sda_m7e48, l));
                l.clear();
            }
        } else {
            s += c;
        }
    }
    if (s.len()) {
        l.NewItem(s);
        s = UNI_STRING();
    }
    if (l.cnt()) {
        xdc.Add(ScriptLine(sda_m7e44, l));
        l.clear();
    }
    return true;
}

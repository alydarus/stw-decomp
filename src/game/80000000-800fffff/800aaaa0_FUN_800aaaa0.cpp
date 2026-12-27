/* 800aaaa0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__12TextDatabaseFv */
//CPP
#include "match/ctx.h"

extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct Text {
    int language;
    char x4[4];
    virtual ~Text() {    /* vtable 0x8031BCC0, also out of line at 0x800a9a7c */
        if (x10) {
            delete x10;
            x10 = 0;
        }
        if (x14) {
            delete x14;
            x14 = 0;
        }
        if (x1c) {
            delete x1c;
            x1c = 0;
        }
        if (x20) {
            delete x20;
            x20 = 0;
        }
        if (x18) {
            delete x18;
            x18 = 0;
        }
        if (xc) {
            delete xc;
            xc = 0;
        }
    }
    virtual int FindIndex(const char *name);    /* 0x800aa060 */
    char *xc, *x10, *x14, *x18, *x1c, *x20;
};
struct TextDatabase : Text {    /* vtable 0x8031BCB0 */
    char p24[4];
    int x28;
    virtual ~TextDatabase();
    virtual int FindIndex(const char *name);
};
TextDatabase::~TextDatabase() {}

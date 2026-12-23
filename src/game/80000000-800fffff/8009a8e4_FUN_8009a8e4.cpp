/* 8009a8e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__6ParserFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

struct EntryArray {
    void *data;
    int count;
    void Clear();    /* 0x8009f0b0 */
    ~EntryArray() { Clear(); }
};
struct PointerArray {
    void *data;
    int count;
    void Clear();    /* 0x8009f014 */
    ~PointerArray() { Clear(); }
};
struct Parser {
    void *block[5];
    EntryArray x14;
    PointerArray x1c, x24;
    void Clear();    /* 0x8009a95c */
    ~Parser();
};
Parser::~Parser() { Clear(); }

/* 8009cb84 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Get__6ParserFi */
//CPP
#include "match/ctx.h"

struct Parser {    /* member arrays as in 0x8009a8e4 */
    char p0[0x1c];
    void **x1c;
    void *Get(int index);
};
void *Parser::Get(int index) { return x1c[index]; }

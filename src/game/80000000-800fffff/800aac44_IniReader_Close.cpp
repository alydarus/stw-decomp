/* IniReader_Close @ 800aac44  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: closes the stream if it is open; stands between constructor and destructor of IniReader. */
/* Closes the parser. Parser as in 800de878. */
//CPP
#include "match/ctx.h"

struct Stream {    /* the vtable follows the 0x1c bytes of data */
    char p0[0x1c];
    virtual int v0();
    virtual int v1();
    virtual int v2();
};
struct Parser {
    char p0[0x18c];
    u8 open;
    Stream stream;
};
extern "C" void IniReader_Close(Parser *parser) {
    if (parser->open != 0) {
        parser->stream.v2();
    }
    parser->open = 0;
}

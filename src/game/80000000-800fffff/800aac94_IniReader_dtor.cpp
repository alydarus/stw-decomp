/* IniReader_dtor @ 800aac94  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: the symbol is __dt__9IniReaderFv. */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct B0 { char d[0x1c]; };
struct PackedFile : B0 { virtual void v0(); virtual void v1(); virtual void v2(); ~PackedFile(); };
struct IniReader { char a[0x18c]; unsigned char f; char p[3]; PackedFile m; ~IniReader(); };
IniReader::~IniReader() {
    if (f) m.v2();
    f = 0;
}

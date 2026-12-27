/* IniReader_ctorOpen @ 800aaba4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: the symbol __ct__9IniReaderFPCc is the constructor that takes a file name. */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct B0 { char d[0x1c]; };
struct PackedFile : B0 { PackedFile(); virtual void v0(); virtual unsigned char v1(const char *, int); ~PackedFile(); };
struct UNI_STRING { UNI_STRING(const char *); ~UNI_STRING(); const char *c_str(); char d[8]; };
struct IniReader { char pad[0x184]; int z; const char *a; unsigned char f; char p[3]; PackedFile m; IniReader(const char *); };
IniReader::IniReader(const char *a_) {
    unsigned char r;
    {
        UNI_STRING x(a_);
        r = m.v1(x.c_str(), 1);
    }
    if (!r) f = 0; else f = 1;
    a = a_;
    z = 0;
}

/* ActionTable_dtor @ 80101054  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern "C" char *NameTable9_At(char *, u32);
extern "C" u8 WString_NotEquals(char *, char *);
extern "C" void __dt__10UNI_STRINGFv(char *, int);
extern "C" void OwnedBuffer_dtor(char *);
extern "C" char *__dt__11ActionTableFv(char *p, short flag) {
    if (p) {
        u32 i;
        for (i = 0; i < *(u32 *)p; i++) {
            if (WString_NotEquals(p + 0xc, NameTable9_At(p, i))) WString_NotEquals(p + 0x10, NameTable9_At(p, i));
            __dt__10UNI_STRINGFv(NameTable9_At(p, i), -1);
        }
        OwnedBuffer_dtor(p + 4);
        __dt__10UNI_STRINGFv(p + 0x10, -1);
        __dt__10UNI_STRINGFv(p + 0xc, -1);
        if (flag > 0) operator delete(p);
    }
    return p;
}

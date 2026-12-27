/* check_not_minus1 @ 8010691c  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void *StringList_At_const(void *, u32);
void __ct__10UNI_STRINGFRC10UNI_STRING(char *, void *);
int ScriptWord_GetByte(char *);
void __dt__10UNI_STRINGFv(char *, int);
int StringList_IsByteAt(void *blk, u32 index) {
    char buf[12];
    int r;
    __ct__10UNI_STRINGFRC10UNI_STRING(buf, StringList_At_const(blk, index));
    r = ScriptWord_GetByte(buf);
    __dt__10UNI_STRINGFv(buf, -1);
    return !(r == -1);
}

/* PackedFile_ctorOpen @ 8010059c  EXACT GC/2.7 -O4,s (passthru [(1, 0), (0, 0)]) - worker B */
#include "match/ctx.h"
/* constructor F(name, mode) of the text-file reader of 800f1ac4 load__1XFPCc; vtable 803115f0 at +0x1c */
#include "match/textfile.h"
extern char D_803115f0[];
void PackedFile_OpenChars(TextFile *, void *, s32);
void PackedFile_ctorBase(TextFile *, s32);

TextFile *__ct__10PackedFileFPCci(TextFile *f, void *name, s32 mode) {
    PackedFile_ctorBase(f, 0);
    f->vtbl = D_803115f0;
    PackedFile_OpenChars(f, name, mode);
    return f;
}

/* FUN_8010059c @ 8010059c  EXACT GC/2.7 -O4,s (passthru [(1, 0), (0, 0)]) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 8000ba54 installs the same PackedFile vtable after initialising FileState. 8010064c dispatches via +1c. */
#include "match/ctx.h"

extern char D_803115F0[];

struct PackedFile {
    char state[0x1c];
    char *vtable;
};

extern void fn_8010069c(void *, s32);
extern int fn_801005f4(struct PackedFile *, char *, s32);

struct PackedFile *fn_8010059c(struct PackedFile *file, char *arg1, s32 arg2) {
    fn_8010069c(file, 0);
    file->vtable = D_803115F0;
    fn_801005f4(file, arg1, arg2);
    return file;
}

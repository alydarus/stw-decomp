/* CharacterKind_ctor @ 8008e79c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterKind_ctor; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 80091bb4 gives CharacterKind, its five interfaces, size and vtable. 80090930 tests +0x4d for the stone texture loaded by 8009799c. */
//CPP
#include "match/ctx.h"

extern "C" char D_8031af88[], D_8031af7c[], D_8031af70[], D_80316c4c[];
extern "C" char D_8031af64[12] = { 0 };
extern "C" char D_8031af58[12] = { 0 };
extern "C" void __ct__10ModelTableFv(void *);

struct CharacterKind {
    char p0[0x2c];
    char *interfaces[5];
    f32 size[3];
    u8 b4c, stone;
    char p4e[2];
    char *vtable;
};
extern "C" CharacterKind *__ct__13CharacterKindFv(CharacterKind *kind) {
    f32 width;
    f32 height;
    __ct__10ModelTableFv(kind);
    kind->interfaces[0] = D_8031af88;
    kind->interfaces[1] = D_8031af7c;
    kind->interfaces[2] = D_8031af70;
    kind->interfaces[3] = D_8031af64;
    kind->interfaces[4] = D_8031af58;
    kind->vtable = D_80316c4c;
    kind->interfaces[0] = D_80316c4c + 8;
    kind->interfaces[1] = D_80316c4c + 0x14;
    kind->interfaces[2] = D_80316c4c + 0x20;
    kind->interfaces[3] = D_80316c4c + 0x2c;
    kind->interfaces[4] = D_80316c4c + 0x38;
    width = 0.5f;
    height = 1.86f;
    kind->size[0] = width;
    kind->size[1] = height;
    kind->size[2] = width;
    kind->b4c = 0;
    kind->stone = 0;
    return kind;
}

extern "C" char D_8031af70[12] = { 0 };

extern "C" char D_8031af7c[12] = { 0 };

extern "C" char D_8031af88[16] = { 0 };

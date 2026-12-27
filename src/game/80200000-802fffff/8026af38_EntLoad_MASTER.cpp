/* EntLoad_MASTER @ 8026af38  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Xbox pair 0x13a500 (built without optimisation, so its statement order and locals are explicit): read the
 * record at u->record, allocate 0x24 bytes (operator new 0x1b8d09) and run the constructor 0x129a10 only when the block is
 * not null, then the name (s->data + record->x3c), the value at +0x40 and the flag record->x44 == 1 kept as a byte
 * (Xbox [ebp-9]); with the flag set, 0x133c30 (GC EntityManager_apply_master_options) and u->scripted_masters++; always u->masters++; finally the init call
 * 0x129220 (GC Ent_MASTER_init) with u->previous->target, the three values, and the new object is returned.
 * The allocation is the prefix-header helper as in 8027d904: Memory_Alloc with D_8033e328, the header name at
 * D_8030daf8 + 0x1c2 and line 0x33. The 0x24-byte object: Ent3_ctor_80176724 writes up to +0x20 and returns it
 * (8026af84 keeps r3); new_Ent3 is that new-expression written with the catalogue names (operator new, then the
 * constructor on a non-null block, its result kept: Xbox temporaries [ebp-0x18]/[ebp-0x20]). S and U are the type
 * names in the former catalogue symbol; the caller 80067ad0 passes its stack record at sp+0x208 as u and keeps the result.
 * Callee shape as the binary shows (issue #14): the comparison result is passed as bool (published s8):
 * 8026afdc passes the 0/1 without sign extension, the callee stores it as a byte (8017683c), Xbox 0x13a5a5 loads al from the byte local before pushing eax at 0x13a5a8.
 * Name: 80067ad0 calls this for entity type 0x23 (switch on word 1 of the record), and 8006901c names type 0x23
 * "ET_MASTER". scripted_masters, masters: 80067ad0 passes these two counters with the texts "scripted masters" and
 * "masters". */
/* Review (GPT-6.2 Astra): The only direct GC caller of 80176808 passes the normalized comparison in r7 (8026afa0/a8/dc); s8 inserts extsb there. 80067fa4 keeps the returned pointer. On newly allocated storage, the constructor reads the unset flags byte at 80176760 before setting its first bit. */
#include "match/ctx.h"

struct Ent3 { char p0[0x24]; };
struct Rec { char p0[0x3c]; int targets; int target_count; int scripted; };
struct Sq { char p0[0x28]; int target; };
struct S { char p0[0x38]; char *data; char *x3c; };
struct U { Rec *record; Sq *previous; char p8[0x58 - 8]; int scripted_masters; int masters; };

extern char D_8033e328[];
/* texts of the shared header; they open the strings of this unit at 0x8030daf8 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[11] = {
    "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/", "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
};
extern "C" void *Memory_Alloc(u32 size, char *file, const char *name, int line, u32 align);
extern "C" Ent3 *__ct__10Ent_MASTERFv(Ent3 *e);
extern "C" void EntityManager_apply_master_options(S *s, Rec *r);
extern "C" void Ent_MASTER_init(Ent3 *e, s32 arg1, void *arg2, s32 arg3, bool flag);

static inline void *alloc_8026af38(u32 size) {
    return Memory_Alloc(size, D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4);
}

/* new Ent3: operator new, then the constructor on a non-null block (Xbox 0x13a511..0x13a538) */
static inline Ent3 *new_Ent3() {
    Ent3 *p = (Ent3 *)alloc_8026af38(sizeof(Ent3));
    if (p) p = __ct__10Ent_MASTERFv(p);
    return p;
}

extern "C" Ent3 *fn_8026af38(S *s, U *u) {
    Rec *rec = u->record;
    Ent3 *e = new_Ent3();
    char *name = s->data + rec->targets;
    int value = rec->target_count;
    bool one = rec->scripted == 1;
    if (one) {
        EntityManager_apply_master_options(s, rec);
        u->scripted_masters++;
    }
    u->masters++;
    Ent_MASTER_init(e, u->previous->target, name, value, one);
    return e;
}

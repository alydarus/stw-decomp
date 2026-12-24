/* 8026f14c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026f14c; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80067ad0 and 8006901c case 0x92 pair this loader with 8017059c. It resolves the ID
   copied from record +0x40 to action +0x20, then 80233e14 stores the manager at +0x24. */
//CPP
#include "match/ctx.h"

/* Makes the object of a SQUAD_ACT_TOGGLE_INVINCIBILITY record (entity type 146, action type 46). */
typedef unsigned char u8;
typedef unsigned short u16;
extern "C" char D_8033e328[];
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x8030daf8
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
struct EntityBase {    /* vtable 0x80314708 */
    EntityBase() {}
    virtual ~EntityBase();
};
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0; its other virtual functions are left out */
    u16 x4, x6;
    void *x8, *xc;
    u16 x10;
    u8 x12a : 1, x12b : 1;
    EntityInterface() : x4(0), x6(0), x8(0), xc(0), x10(0) { x12a = 1; x12b = 1; }
    virtual ~EntityInterface();
};
struct Entity_80311D24 : EntityInterface {    /* vtable 0x80311D24 */
    int x14;
    int type;
    u8 x1ca : 1, x1cb : 1, x1cc : 1;
    Entity_80311D24(int type_) : type(type_) { x1ca = 1; x1cc = 0; }
    virtual ~Entity_80311D24();
};
struct SquadAct : Entity_80311D24 {    /* vtable 0x8032B2B8 */
    int managerId;
    struct SquadManager *manager;
    u8 x28;
    SquadAct(int type_) : Entity_80311D24(type_) { x28 = 0; manager = 0; }
    virtual ~SquadAct();
};
struct SquadAct_TOGGLE_INVINCIBILITY : SquadAct {    /* vtable 0x8033E958 */
    char p2c[0x30];    /* not set here */
    SquadAct_TOGGLE_INVINCIBILITY(int id) : SquadAct(46) { managerId = id; }
    virtual ~SquadAct_TOGGLE_INVINCIBILITY();
};
struct Record {
    char p0[0x40];
    int managerId;
};
extern "C" SquadAct *fn_8026f14c(void *, Record **record) {
    Record *r = *record;
    return new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) SquadAct_TOGGLE_INVINCIBILITY(r->managerId);
}

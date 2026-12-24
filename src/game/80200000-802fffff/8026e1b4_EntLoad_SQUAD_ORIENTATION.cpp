/* 8026e1b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_SQUAD_ORIENTATION */
//CPP
#include "match/ctx.h"

/* Makes the object of a placement record of type 121. */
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
struct Entity_8033C6A4 : EntityInterface {    /* vtable 0x8033C6A4 */
    int x14;
    float x18;
    Entity_8033C6A4(int a, float b) : x14(a), x18(b) {}
    virtual ~Entity_8033C6A4();
};
struct Record {
    char p0[0x38];
    int x38;
    float x3c;
};
extern "C" EntityInterface *EntLoad_SQUAD_ORIENTATION(void *, Record **record) {
    Record *r = *record;
    return new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Entity_8033C6A4(r->x38, r->x3c);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(EntityInterface, AT(EntityInterface, x4, Shared_Entity, target_id) && AT(EntityInterface, x6, Shared_Entity, uid) && AT(EntityInterface, x8, Shared_Entity, x8) &&
    AT(EntityInterface, xc, Shared_Entity, parent) && AT(EntityInterface, x10, Shared_Entity, set_control_id) && AFTER(EntityInterface, x10, Shared_Entity, ent_flags));

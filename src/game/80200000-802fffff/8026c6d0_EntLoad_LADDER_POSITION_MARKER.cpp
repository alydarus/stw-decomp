/* EntLoad_LADDER_POSITION_MARKER @ 8026c6d0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026c6d0; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x4e (switch on word 1 of the record), and 8006901c names type 0x4e
 * "ET_LADDER_POSITION_MARKER". */
//CPP
#include "match/ctx.h"

typedef unsigned long size_t;
struct V3 { float x, y, z; };
struct Q { char p[0xc]; V3 pos; float yaw; char p1c[0x38 - 0x1c]; int wait_time; int node_id; int next_id; int entity_id; };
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
extern "C" void *Memory_Alloc(unsigned long, void *, const char *, int, int);
inline void *operator new(unsigned long n, void *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
inline void *operator new(size_t, void *p) { return p; }
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct Ent_POSITION_MARKER : EntityInterface { char p14[0x28 - 0x14]; int x28; Ent_POSITION_MARKER() { x28 = 0; } virtual ~Ent_POSITION_MARKER(); };
struct Ent_LADDER_POSITION_MARKER : Ent_POSITION_MARKER { char p2c[0x10]; Ent_LADDER_POSITION_MARKER() {} virtual ~Ent_LADDER_POSITION_MARKER(); void init(int, int, V3 *, float, int, int); };
extern "C" Ent_LADDER_POSITION_MARKER *fn_8026c6d0(void *u, Q **pa) {
    void *p = operator new(sizeof(Ent_LADDER_POSITION_MARKER), D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    Ent_LADDER_POSITION_MARKER *o = new (p) Ent_LADDER_POSITION_MARKER;
    Q *a = *pa;
    V3 v;
    v.x = a->pos.x;
    v.y = a->pos.y;
    v.z = a->pos.z;
    o->init(a->node_id, a->next_id, &v, a->yaw, a->wait_time, a->entity_id);
    return o;
}

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_LADDER_POSITION_MARKER, Shared_Ent_LADDER_POSITION_MARKER);

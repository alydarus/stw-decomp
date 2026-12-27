/* 8026f83c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_FLAMMABLE_AREA */
/* box_count, boxes: in all the levels' ENTITIES files the word at +0x40 is the place of +0x38 boxes of 0x24 bytes in the data block (a point, then the lowest and highest corner from it). */
#include "match/ctx.h"
#include "match/as_ent_classes.h"
typedef struct V4 { float x, y, z, w; } V4;

extern "C" {
typedef struct { V4 pos; int t; int a, b, c, d, e; } S;
typedef struct { char p[0xc]; float px, py, pz; char p18[0x20]; int box_count; char p3c[4]; int boxes; float f44; char p48[4]; int clip; int model; int flame_part_a; int flame_part_c; int flame_part_b; } P;
typedef struct { char p[0x38]; char *data; int names; } O;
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
extern void *Memory_Alloc(int, char *, char *, int, int);
extern "C++" inline void *operator new(unsigned long size, char * heap, char * file, int line, int align) { return Memory_Alloc(size, heap, file, line, align); }
struct Ent_FLAMMABLE_AREA : Shared_Ent_FLAMMABLE_AREA { Ent_FLAMMABLE_AREA(); };
extern int __cvt_fp2unsigned(float);
extern void Ent_FLAMMABLE_AREA_Setup(void *, S *);
extern void TriggerArea_set_boxes(void *, int, void *);
void *EntLoad_FLAMMABLE_AREA(O *o, const P **pp) {
    void *x;
    const P *p = *pp;
    float w;
    S s;
    x = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_FLAMMABLE_AREA;
    {
        float y = p->py, z = p->pz, x0 = p->px;
        s.pos.x = x0;
        s.pos.y = y;
        s.pos.z = z;
    }
    s.pos.w = w;
    s.t = __cvt_fp2unsigned(p->f44);
    s.a = p->flame_part_a;
    s.b = p->flame_part_b;
    s.c = p->flame_part_c;
    s.d = p->model;
    s.e = o->names + p->clip;
    Ent_FLAMMABLE_AREA_Setup(x, &s);
    TriggerArea_set_boxes(x, p->box_count, o->data + p->boxes);
    return x;
}
}

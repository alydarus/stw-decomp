/* 8026b290 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_LADDER; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* box_count, boxes: in all the levels' ENTITIES files the word at +0x40 is the place of +0x38 boxes of 0x24 bytes in the data block (a point, then the lowest and highest corner from it).
 * exit_point / entry_point: 801d60a0 and 801d5f7c work with them as the two ends; lock_state: +0x98 of the ladder (801d5e4c, 801d60e4). */
//CPP
#include "match/ctx.h"

/* Written from the Xbox twin, default.xbe 0x13a670 (an unoptimised copy, so every local is visible): new Made (0x100 there),
   three vectors built from d->xc, x48 and x54 (constructor 0x1ad1f0), the text database and the text in their own
   variables, d->x80 and d->x84 in their own variables, d->x60 converted to a vector as a temporary of the call
   (destroyed right after it), the argument order of the call, then ref->count++.
   operator new is an inline of the shared prefix header: 729 allocations in the DOL pass the file name
   "GC_HW2_Release_Prefix.h" with line 51 (and 548 pass line 56, new[]), which only a function inside that header gives.
   Grey area: the members are still raw offsets; the file string of operator new is an offset into the pool D_8030daf8. */
typedef unsigned int u32;
struct Vec3 { float x, y, z; };
struct Vec4 { float x, y, z, w; Vec4(const Vec3 &v) : x(v.x), y(v.y), z(v.z) {} };
struct Data {
    char p0[0xc];
    Vec3 xc;
    float yaw;
    char p1c[0x38 - 0x1c];
    int box_count, x3c, boxes, x44;
    Vec3 exit_point, entry_point, x60;
    int lock_state;
    char p70[4];
    int text_database;
    char p78[4];
    int text_name;
    float x80, x84;
};
struct Ref { Data *data; char p4[0x40 - 4]; int count; };
struct Loader { char p0[0x38]; char *data; char *names; };
struct Ent_LADDER {
    char p0[0xe8];
    Ent_LADDER();
};
extern "C" {
extern char D_8033e328[], D_80361bf8[];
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
void *Memory_Alloc(u32, char *, const char *, int, int);
int EntityManager_find_text_database(Loader *, int);
char *TextManager_FindText(void *, void *, int);
void Ent_LADDER_init(Ent_LADDER *, const Vec4 &, const Vec4 &, const Vec4 &, const Vec4 &, float, float, float, int, int, int, char *text);
void TriggerArea_set_boxes(Ent_LADDER *, int, void *);
Ent_LADDER *EntLoad_LADDER(Loader *o, Ref *ref);
}
inline void *operator new(unsigned long n) { return Memory_Alloc(n, D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4); }
Ent_LADDER *EntLoad_LADDER(Loader *o, Ref *ref) {
    Data *d = ref->data;
    Ent_LADDER *x = new Ent_LADDER;
    Vec4 a(d->xc);
    Vec4 b(d->exit_point);
    Vec4 c(d->entry_point);
    int id = EntityManager_find_text_database(o, d->text_database);
    char *text = TextManager_FindText(D_80361bf8, o->names + d->text_name, id);
    float f = d->x80;
    float g = d->x84;
    Ent_LADDER_init(x, a, d->x60, b, c, d->yaw, f, g, d->x44, ref->count, d->lock_state, text);
    TriggerArea_set_boxes(x, d->box_count, o->data + d->boxes);
    ref->count++;
    return x;
}

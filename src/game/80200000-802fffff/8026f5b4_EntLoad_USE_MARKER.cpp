/* EntLoad_USE_MARKER @ 8026f5b4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x97 (switch on word 1 of the record). The Xbox loader switch (table
 * at 0x138791) runs the partner 0x13bac0 for 0x97 next to the text "ET_USE_MARKER"; the 69 types named in both
 * builds have the same numbers (GC names: 8006901c). */
/* box_count, boxes: in all the levels' ENTITIES files the word at +0x40 is the place of +0x38 boxes of 0x24 bytes in the data block (a point, then the lowest and highest corner from it).
 * scale: 801bf928 puts +0xac of the entity into the x and z scale of the matrix. */
//CPP
#include "match/ctx.h"
static const char *const pre_8030daf8[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
"<",
">",
"=",
"<=",
">=",
"!=",
"+",
"-",
"*",
"/",
"KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
"GC_HW2_Release_Prefix.h"
};
struct Ent_USE_MARKER { char pad0[0xb4]; Ent_USE_MARKER(); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033E328[];
extern "C" void Ent_USE_MARKER_init(Ent_USE_MARKER *, float *, float);
extern "C" void TriggerArea_set_boxes(Ent_USE_MARKER *, int, void *);
struct Vec3 { float x, y, z; };
struct Record {
    char p0[0xc];
    Vec3 pos;
    char p18[0x20];
    int box_count;
    char p3c[0x4];
    int boxes;
    float scale;
};
struct EntityManager {
    char p0[0x38];
    char *data;
};
extern "C" Ent_USE_MARKER *EntLoad_USE_MARKER(EntityManager *self, Record **argp) {
    Record *s = *argp;
    Ent_USE_MARKER *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_USE_MARKER;
    float loc[3];
    loc[0] = s->pos.x;
    loc[1] = s->pos.y;
    loc[2] = s->pos.z;
    Ent_USE_MARKER_init(o, loc, s->scale);
    TriggerArea_set_boxes(o, s->box_count, self->data + s->boxes);
    return o;
}

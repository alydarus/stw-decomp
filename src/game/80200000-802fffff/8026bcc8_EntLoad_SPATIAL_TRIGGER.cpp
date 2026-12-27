/* EntLoad_SPATIAL_TRIGGER @ 8026bcc8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x3b (switch on word 1 of the record). The Xbox loader switch (table
 * at 0x138791) runs the partner 0x13e460 for 0x3b next to the text "ET_SPATIAL_TRIGGER"; the 69 types named in
 * both builds have the same numbers (GC names: 8006901c). */
/* box_count, boxes: in all the levels' ENTITIES files the word at +0x40 is the place of +0x38 boxes of 0x24 bytes in the data block (a point, then the lowest and highest corner from it). */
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
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct UpdateListEntity : EntityInterface { int m14, m18; u8 m1c; UpdateListEntity() { m1c = 0; m18 = 0; m14 = 0; } virtual ~UpdateListEntity(); };
struct TriggerArea : UpdateListEntity { int m20, m24, m28, m2c, m30, m34, m38, m3c, m40; TriggerArea() { m20 = 0; m24 = 0; m3c = 0; m40 = 0; m34 = 0; m38 = 0; m28 = -1; m2c = -1; m30 = -1; } virtual ~TriggerArea(); };
struct Ent_SPATIAL_TRIGGER : TriggerArea { int m44, m48, m4c, m50, m54, m58, m5c, m60; Ent_SPATIAL_TRIGGER() { m44 = 0; m4c = 0; m48 = 0; m50 = 0; m54 = 1; m58 = 0; m5c = 0; m60 = 0; } virtual ~Ent_SPATIAL_TRIGGER(); void *pending_arg; float start_time; };
struct V { int a, b, c, d, e, f, g, h; V() { a = 0; c = 0; b = 0; d = 0; e = 1; f = 0; g = 0; h = 0; } };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033E328[];
extern "C" void TriggerArea_set_boxes(void *, int, void *);
extern "C" void TriggerArea_InitFromRecord(void *, V *, int);
struct Record {
    char p0[0x38];
    int box_count;
    char p3c[0x4];
    int boxes;
    int trigger_delay;
    int remove_delay;
    int direction;
    int once;
    int condition;
    char p58[0x4];
    int name;
    int alliance_group;
};
struct EntityManager {
    char p0[0x38];
    char *data;
    int names;
};
struct LoadContext {
    Record *record;
    char p4[4];
    int index;    /* 80067ad0 stores the number of the record here */
};
extern "C" Ent_SPATIAL_TRIGGER *EntLoad_SPATIAL_TRIGGER(EntityManager *self, LoadContext *context) {
    Record *s = context->record;
    void *p = operator new(sizeof(Ent_SPATIAL_TRIGGER), D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    Ent_SPATIAL_TRIGGER *o = new (p) Ent_SPATIAL_TRIGGER;
    V v;
    v.a = context->index;
    v.b = s->trigger_delay;
    v.c = s->remove_delay;
    v.d = s->direction;
    v.e = s->once;
    v.f = s->condition;
    v.g = self->names + s->name;
    v.h = s->alliance_group;
    TriggerArea_InitFromRecord(o, &v, self->names);
    TriggerArea_set_boxes(o, s->box_count, self->data + s->boxes);
    return o;
}

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_SPATIAL_TRIGGER, Shared_Ent_SPATIAL_TRIGGER);

/* 8026a3e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_SET_USE_TARGET */
/* box_count, boxes: in all the levels' ENTITIES files the word at +0x40 is the place of +0x38 boxes of 0x24 bytes in the data block (a point, then the lowest and highest corner from it).
 * mode, delay, hold, clip_id: 801bebd4; key_rule, refused_target: 801bea48; marker_id: 801be988 (a USE_PACKAGE in the level files); condition, name, alliance_group: 801be794. */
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
typedef unsigned char u8;
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct UpdateListEntity : EntityInterface {
    int m14, m18;
    unsigned char m1c;
    UpdateListEntity() { m1c = 0; m18 = 0; m14 = 0; }
    virtual ~UpdateListEntity();
};
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033e328[];
struct TriggerArea : UpdateListEntity { int m20, m24, m28, m2c, m30, m34, m38, m3c, m40; TriggerArea() { m20 = 0; m24 = 0; m3c = 0; m40 = 0; m34 = 0; m38 = 0; m28 = -1; m2c = -1; m30 = -1; } virtual ~TriggerArea(); };
struct P;
struct Ent_SET_USE_TARGET : TriggerArea { float position[4], offset[4]; unsigned char turned; float heading; int x6c; float x70, x74; int key_rule, x7c, refused_target; char *text; int x88, condition, name, alliance_group, x98; void *user; int state; float start; int xa8; unsigned char without_shot; Ent_SET_USE_TARGET() {} virtual ~Ent_SET_USE_TARGET(); void set(P *); };
struct V4 { float x, y, z, w; };
struct V3 { float x, y, z; };
struct S { int x0, x4, version; V3 pos; float yaw; char q[0x38 - 0x1c]; int box_count; int x3c; int boxes; int mode; int turned; int key_rule; int condition; int x54; int name; int alliance_group; int unread_60; int refused_target; int marker_id; int x6c; int text_database; int x74; int text_name; float delay, hold; V3 v84; int clip_id; };
struct P { V4 a; V4 b; bool c; float d; int e; float f, g; int h, i, j; char *text; int l, m; char *n; int o, q; };
extern char D_80361bf8[];
extern "C" int EntityManager_find_text_database(char *, int);
extern "C" char *TextManager_FindText(char *, void *, int);
extern "C" void TriggerArea_set_boxes(void *, int, void *);
struct T { char p[0x38]; char *data; char *names; };
extern "C" Ent_SET_USE_TARGET *EntLoad_SET_USE_TARGET(T *self, S **argp) {
    S *s = *argp;
    P d;
    V4 t, u;
    d.c = s->turned != 0;
    d.d = s->yaw;
    d.e = s->mode;
    d.f = s->delay;
    d.g = s->hold;
    d.text = TextManager_FindText(D_80361bf8, self->names + s->text_name, EntityManager_find_text_database((char *)self, s->text_database));
    d.h = s->key_rule;
    if (d.h == 1) d.h = 10;
    d.i = s->unread_60;
    d.j = s->refused_target;
    d.l = s->marker_id;
    t.x = s->pos.x; t.y = s->pos.y; t.z = s->pos.z;
    d.a.x = t.x; d.a.y = t.y; d.a.z = t.z; d.a.w = t.w;
    u.x = s->v84.x; u.y = s->v84.y; u.z = s->v84.z;
    d.b.x = u.x; d.b.y = u.y; d.b.z = u.z; d.b.w = u.w;
    d.m = s->condition;
    d.n = self->names + s->name;
    d.o = s->alliance_group;
    d.q = 0;
    if ((unsigned)s->version >= 2) d.q = s->clip_id;
    void *p = operator new(sizeof(Ent_SET_USE_TARGET), D_8033e328, "GC_HW2_Release_Prefix.h", 51, 4);
    Ent_SET_USE_TARGET *o = new (p) Ent_SET_USE_TARGET;
    o->set(&d);
    TriggerArea_set_boxes(o, s->box_count, self->data + s->boxes);
    return o;
}

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_SET_USE_TARGET, Shared_Ent_SET_USE_TARGET);

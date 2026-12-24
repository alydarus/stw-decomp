/* 8026c894 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_ANIM_COMPOUND */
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
struct EntityBase { virtual ~EntityBase(); virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct L1 : EntityInterface {
    char pad14[8];
    unsigned char m1c;
    L1() { m1c = 0; *(int *)((char *)this + 0x18) = 0; *(int *)((char *)this + 0x14) = 0; }
    virtual ~L1();
};
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033E328[];
struct Sx { virtual void s0(); Sx() {} };
struct Ent_ANIM_COMPOUND : EntityInterface, Sx { char pad[0x9c - 0x18]; int m9c, ma0, ma4, ma8, mac; Ent_ANIM_COMPOUND() { m9c = 0; ma0 = 0; ma4 = 0; ma8 = 0; mac = 0; } virtual ~Ent_ANIM_COMPOUND(); };
struct V4 { float x, y, z, w; };
struct V3 { float x, y, z; };
struct S { char p[0xc]; V3 pos; float x18; char q[0x38 - 0x1c]; int x38; int x3c; int x40; int x44; int x48; int x4c; int x50; int x54; int x58; int x5c; int x60; int x64; int x68; int x6c; int x70; int x74; int x78; int x7c; };
struct Desc { V4 p; float a; int x1c; char *x20; int x24; char *x28; int x2c, x30, x34, x38, x3c, x40, x44; bool b48; int x4c, x50; };
struct T { char p[0x3c]; char *x3c; };
extern "C" void *strlen(void *);
extern "C" void Ent_ANIM_COMPOUND_Setup(void *, Desc *, void *);
extern "C" Ent_ANIM_COMPOUND *EntLoad_ANIM_COMPOUND(T *self, S **argp) {
    S *s = *argp;
    void *p = operator new(0xb0, D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    Ent_ANIM_COMPOUND *o = new (p) Ent_ANIM_COMPOUND;
    bool b = s->x6c != 0;
    int k = s->x70;
    Desc d;
    struct { V4 p; float a; } t;
    t.p.x = s->pos.x; t.p.y = s->pos.y; t.p.z = s->pos.z; t.a = s->x18;
    d.p.x = t.p.x; d.p.y = t.p.y; d.p.z = t.p.z; d.p.w = t.p.w;
    d.a = t.a;
    d.x1c = s->x4c;
    d.x20 = self->x3c + s->x40;
    d.x24 = s->x50;
    d.x28 = self->x3c + s->x48;
    d.x2c = s->x54;
    d.x30 = s->x58;
    d.x34 = s->x5c;
    d.x38 = s->x60;
    d.x3c = s->x64;
    d.x40 = s->x68;
    d.x44 = s->x38;
    d.b48 = b;
    d.x4c = k;
    d.x50 = s->x74;
    if (strlen(self->x3c + s->x7c)) Ent_ANIM_COMPOUND_Setup(o, &d, self->x3c + s->x7c);
    else Ent_ANIM_COMPOUND_Setup(o, &d, 0);
    return o;
}

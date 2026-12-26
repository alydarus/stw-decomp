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
    int m14, m18;
    unsigned char m1c;
    L1() { m1c = 0; m18 = 0; m14 = 0; }
    virtual ~L1();
};
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033e328[];
struct Sx { virtual void s0(); Sx() {} };
struct Ent_ANIM_COMPOUND : EntityInterface, Sx { char pad[0x9c - 0x18]; int m9c, ma0, ma4, ma8, mac; Ent_ANIM_COMPOUND() { m9c = 0; ma0 = 0; ma4 = 0; ma8 = 0; mac = 0; } virtual ~Ent_ANIM_COMPOUND(); };
struct V4 { float x, y, z, w; };
struct V3 { float x, y, z; };
struct S { char p[0xc]; V3 pos; float yaw; char q[0x38 - 0x1c]; int back_target; int x3c; int forward_clip; int x44; int back_clip; int forward_model; int back_model; int first_group; int group_count; int start_id; int end_id; int forward_id; int back_id; int placed; int part_mode; int collision_mode; int x78; int sound_name; };
struct Desc { V4 p; float a; int forward_model; char *forward_clip; int back_model; char *back_clip; int first_group, group_count, start_id, end_id, forward_id, back_id, back_target; bool placed; int part_mode, collision_mode; };
struct T { char p[0x3c]; char *names; };
extern "C" void *strlen(void *);
extern "C" void Ent_ANIM_COMPOUND_Setup(void *, Desc *, void *);
extern "C" Ent_ANIM_COMPOUND *EntLoad_ANIM_COMPOUND(T *self, S **argp) {
    S *s = *argp;
    void *p = operator new(sizeof(Ent_ANIM_COMPOUND), D_8033e328, "GC_HW2_Release_Prefix.h", 51, 4);
    Ent_ANIM_COMPOUND *o = new (p) Ent_ANIM_COMPOUND;
    bool b = s->placed != 0;
    int k = s->part_mode;
    Desc d;
    struct { V4 p; float a; } t;
    t.p.x = s->pos.x; t.p.y = s->pos.y; t.p.z = s->pos.z; t.a = s->yaw;
    d.p.x = t.p.x; d.p.y = t.p.y; d.p.z = t.p.z; d.p.w = t.p.w;
    d.a = t.a;
    d.forward_model = s->forward_model;
    d.forward_clip = self->names + s->forward_clip;
    d.back_model = s->back_model;
    d.back_clip = self->names + s->back_clip;
    d.first_group = s->first_group;
    d.group_count = s->group_count;
    d.start_id = s->start_id;
    d.end_id = s->end_id;
    d.forward_id = s->forward_id;
    d.back_id = s->back_id;
    d.back_target = s->back_target;
    d.placed = b;
    d.part_mode = k;
    d.collision_mode = s->collision_mode;
    if (strlen(self->names + s->sound_name)) Ent_ANIM_COMPOUND_Setup(o, &d, self->names + s->sound_name);
    else Ent_ANIM_COMPOUND_Setup(o, &d, 0);
    return o;
}

/* the same class as in the shared header */
#define SHARED_OWN_V3
#define SHARED_OWN_V4
#define Ent_ANIM_COMPOUND Shared_Ent_ANIM_COMPOUND
#include "match/ent_anim_compound.h"
#undef Ent_ANIM_COMPOUND
SAME_SIZE(Ent_ANIM_COMPOUND, Shared_Ent_ANIM_COMPOUND);

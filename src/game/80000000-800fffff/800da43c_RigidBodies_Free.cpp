/* 800da43c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func RigidBodies_Free */
/* List of the rigid bodies (8038d280): 800d9fe0 finds a loaded file by name and adds a body. */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
struct X { virtual ~X(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void v5(); };
struct E { int skeleton; int clip; X *body; int xc; void *x10; int matrices; char *models; char p1c[0xa4 - 0x1c]; };
struct P8 { char *p; int x4; };
struct S64 { char p[0x64]; };
struct O { E *bodies; int x4; void **names; int xc; P8 *skeletons; int x14; S64 *clips; int x1c; u32 body_count; u32 file_count; };
extern "C" void fn_80268d78(void *);
extern "C" void AnimClip_FreeData(S64 *);
extern "C" void fn_800da92c(O *);
extern "C" void NameArray_Free(void ***);
extern "C" void fn_800da86c(P8 **);
extern "C" void fn_800da7b0(S64 **);
extern "C" void RigidBodies_Free(O *o);
void RigidBodies_Free(O *o) {
    E *e;
    u32 i;
    u32 j;
    for (i = 0; i < o->body_count; i++) {
        e = &o->bodies[i];
        if (e->models) fn_80268d78(e->models - 0x10);
        fn_80268d78(e->x10);
        e->skeleton = 0;
        e->clip = 0;
        if (e->body) {
            e->body->v5();
            delete e->body;
            e->body = 0;
        }
    }
    o->body_count = 0;
    for (j = 0; j < o->file_count; j++) {
        fn_80268d78(o->names[j]);
        if (o->skeletons[j].p) fn_80268d78(o->skeletons[j].p - 0x10);
        AnimClip_FreeData(&o->clips[j]);
    }
    o->file_count = 0;
    fn_800da92c(o);
    NameArray_Free(&o->names);
    fn_800da86c(&o->skeletons);
    fn_800da7b0(&o->clips);
}

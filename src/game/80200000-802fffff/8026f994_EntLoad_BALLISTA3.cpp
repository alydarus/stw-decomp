/* 8026f994 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_BALLISTA3; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* ORIGINAL READS UNSET VALUE: f31 at 8026fa3c: nothing in the function sets it before the read (a fourth component left out). */
/* GC 8026f9e4 calls 8018f428 with the allocation in r3. Use the actual constructor symbol for the relocation. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct V3 { float x, y, z; };
struct V4 { float x, y, z, w; V4() {} V4(const V3 &v) : x(v.x), y(v.y), z(v.z) {} };
struct R {
    char p0[0xc]; V3 pos; float yaw; char p1c[0x38 - 0x1c]; u32 x38; char p3c[4]; u32 x40; u32 x44; u32 base_index, spin_index, tilt_index; u32 x54; u32 x58; char p5c[4]; u32 x60; u32 x64;
    V3 x68, x74, x80; u32 x8c; V3 x90, x9c; u32 xa8, xac, step_degrees; float xb4; u32 xb8; float xbc; u32 xc0, xc4, xc8; float xcc; u32 xd0, xd4;
};
struct Desc {
    u32 x0; V4 v4; float yaw; u32 base_index, spin_index, tilt_index; V4 v24, v34, v44, v54, v64; u32 x74; float step_degrees, x7c; u32 x80; float x84; u32 x88, x8c, x90, x94, x98; float x9c; u32 xa0;
    u8 xa4; char pa5[3]; char *xa8; u32 xac; u8 xb0; char pb1[3]; u32 xb4, xb8;
    Desc() { x88 = 0; x8c = 0; x94 = 0; x98 = 0; xa0 = 0; xb8 = 0; }
};
struct A { char p0[0x38]; char *data; char *names; };
struct B { R *record; char p4[0x4c]; u32 ballistas; };
struct O;
extern "C" {
extern char D_8033e328[];
extern char D_8030daf8[];
void *Memory_Alloc(u32, char *, char *, int, int);
O *__ct__13Ent_BALLISTA3Fv(void *);
int stricmp(char *, void *);
void fn_8018f648(O *, Desc *);
void TriggerArea_set_x3c_x40(O *, int, void *);
}
#define SHARED_OWN_V3
#define SHARED_OWN_V4
#include "match/ent_classes.h"

extern "C" O *EntLoad_BALLISTA3(A *a, B *b) {
    O *o;
    R *r = b->record;
    o = (O *)Memory_Alloc(sizeof(Ent_BALLISTA3), D_8033e328, D_8030daf8 + 0x1c2, 0x33, 4);
    if (o) o = __ct__13Ent_BALLISTA3Fv(o);
    {
        Desc d;
        d.x0 = r->x44;
        d.v4 = V4(r->pos);
        d.yaw = r->yaw;
        d.base_index = r->base_index;
        d.spin_index = r->spin_index;
        d.tilt_index = r->tilt_index;
        d.v24 = V4(r->x68);
        d.v24.z += -0.75f;
        d.v34 = V4(r->x74);
        d.v34.y = 0.0f;
        d.v34.z += -0.75f;
        d.v44 = V4(r->x80);
        d.step_degrees = r->step_degrees;
        d.x7c = r->xb4;
        d.x80 = r->xb8;
        d.x84 = r->xbc;
        d.x88 = r->xa8;
        d.x8c = r->xac;
        d.v54 = V4(r->x90);
        d.v64 = V4(r->x9c);
        d.x74 = r->x8c;
        d.x94 = r->xc4;
        d.x98 = r->xc8;
        d.x9c = r->xcc;
        d.x90 = r->xc0;
        d.xa0 = r->xd0;
        d.xa4 = 0;
        d.xb0 = 0;
        if (stricmp(D_8030daf8 + 0x22d, a->names + r->x60)) {
            d.xa4 = 1;
            d.xa8 = a->names + r->x60;
            d.xac = r->x64;
        }
        if (r->x58) {
            d.xb0 = 1;
            d.xb4 = r->x54;
        }
        d.xb8 = r->xd4;
        fn_8018f648(o, &d);
    }
    TriggerArea_set_x3c_x40(o, r->x38, a->data + r->x40);
    b->ballistas++;
    return o;
}

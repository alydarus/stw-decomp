/* 8026f83c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_FLAMMABLE_AREA */
#include "match/ctx.h"
#include "match/ent_classes.h"
typedef struct { V4 pos; int t; int a, b, c, d, e; } S;
typedef struct { char p[0xc]; float px, py, pz; char p18[0x20]; int x38; char p3c[4]; int x40; float f44; char p48[4]; int clip; int model; int flame_part_a; int flame_part_c; int flame_part_b; } P;
typedef struct { char p[0x38]; char *x38; int x3c; } O;
extern char D_8033e328[], D_8030daf8[];
extern void *Memory_Alloc(int, char *, char *, int, int);
extern void *__ct__18Ent_FLAMMABLE_AREAFv(void *);
extern int __cvt_fp2unsigned(float);
extern void Ent_FLAMMABLE_AREA_Setup(void *, S *);
extern void TriggerArea_set_x3c_x40(void *, int, void *);
void *EntLoad_FLAMMABLE_AREA(O *o, const P **pp) {
    void *x;
    const P *p = *pp;
    float w;
    S s;
    x = Memory_Alloc(sizeof(Ent_FLAMMABLE_AREA), D_8033e328, D_8030daf8 + 0x1c2, 0x33, 4);
    if (x) x = __ct__18Ent_FLAMMABLE_AREAFv(x);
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
    s.e = o->x3c + p->clip;
    Ent_FLAMMABLE_AREA_Setup(x, &s);
    TriggerArea_set_x3c_x40(x, p->x38, o->x38 + p->x40);
    return x;
}

/* 801bf3a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_USE_PACKAGE_AlignToGround; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8006901c case 0xb5 (ET_USE_PACKAGE) calls 801bf1b8, which writes the ground probe
   result to +30 and calls here. 801bf2bc tests +24 to trigger +28. 801bf27c copies +14..1c as xyz. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();  virtual V4 *f(); };
struct T { char p[0x14]; V4 v; };
extern char D_8035b330[];
extern "C" W *EntityManager_get_entity_mapped(void *, int);
extern const float sda2_m4f50, sda2_m4f54;
struct Ent_USE_PACKAGE {
    char p0[0x14];
    V4 position;
    u8 triggerEntity;
    char p25[3];
    int entityId;
    char p2c[4];
    V4 groundPosition;
};
extern "C" void Ent_USE_PACKAGE_AlignToGround(Ent_USE_PACKAGE *o) {
    if (o->triggerEntity == 0) {
        float y, x, z, ww, yy;
        W *w = EntityManager_get_entity_mapped(D_8035b330, o->entityId);
        T *t = (T *)w;
        V4 *v = w->f();
        x = v->x; z = v->z; ww = v->w;
        y = o->groundPosition.y;
        o->position.y = y;
        yy = y + sda2_m4f54;
        o->position.y = o->position.y + sda2_m4f50;
        t->v.x = x;
        t->v.y = yy;
        t->v.z = z;
        t->v.w = ww;
    }
}

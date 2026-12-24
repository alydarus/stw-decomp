/* 8022bf6c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_EXPLOSION_Trigger */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct V3 { float x, y, z; };
struct W {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual V4 *pos();
};
struct O { char p[0x14]; V4 v; int x24; float x28; void *x2c; unsigned x30; };
extern "C" char D_8035b330[];
extern "C" char D_803a871c[];
extern "C" char *sda_m69c0;
extern "C" void *sda_m7538;
extern "C" u8 Entity_is_enabled(O *);
extern "C" W *EntityManager_get_entity_mapped(char *, int);
extern "C" void EffectsManager_StartExplosion(char *, V4 *, void *, float);
extern "C" void CameraState_ShakeAt(char *, int, V4 *);
extern "C" void Grid_Blast(void *, V4 *, float, int, V4 *, bool, void *, int);
extern "C" void Ent_EXPLOSION_Trigger(O *o) {
    if (Entity_is_enabled(o)) {
        V4 v;
        V4 s;
        v.x = o->v.x;
        v.y = o->v.y;
        v.z = o->v.z;
        v.w = o->v.w;
        if (o->x30 != 0) {
            V4 *r = EntityManager_get_entity_mapped(D_8035b330, o->x30)->pos();
            v.x = r->x;
            v.y = r->y;
            v.z = r->z;
            v.w = r->w;
        }
        EffectsManager_StartExplosion(sda_m69c0 + 0x188, &v, o->x2c, o->x28);
        CameraState_ShakeAt(D_803a871c, 3, &v);
        bool k = o->x2c != 0;
        s.x = 0.0f;
        s.y = 2.0f;
        s.z = 2.0f;
        Grid_Blast(sda_m7538, &v, o->x28, o->x24, &s, k, 0, 0);
    }
}

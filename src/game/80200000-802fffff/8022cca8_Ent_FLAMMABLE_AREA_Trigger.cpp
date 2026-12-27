/* Ent_FLAMMABLE_AREA_Trigger @ 8022cca8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
struct VO { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual u8 v6(); virtual void v7(); virtual void v8(); };
struct Ent { char p0[8]; VO *o; char p1[0x48]; u8 b54; u8 b55; char p2[0x4e]; };
struct S {
    char pad0[0x1c]; u8 b1c; char pad1d[0x27]; float pos44; char pad48[0x10]; int m58; int m5c; int m60; char pad64[0xc]; float v70; int m74; int m78; u8 b7c; char p4[3]; int m80; u8 b84; char p5[0x43]; int c8; unsigned cc;
};
struct Gl { char p0[0x188]; char sub[1]; };
extern char D_8035B330[];
extern Ent **D_80392280p;
extern Gl *g_69c0;
struct TB { Ent *e; char pad[0x10]; };
extern TB tbl;
extern "C" u8 Entity_is_enabled(S *);
extern "C" void Entity_add_to_update_list(S *);
extern "C" void *EntityManager_get_entity_mapped(char *, int);
extern "C" void Entity_set_enabled(void *, int);
extern "C" void SoundSystem_PlayAt(int, float *, int);
extern "C" void FxHandle_attach_by_id(int *, int, int);
extern "C" void FxHandle_play(int *, float *);
extern "C" void WorldFires_Stop(char *, int);
extern "C" int WorldFires_Start(char *, float *, int, void *, float, float);
extern "C" void Trigger__18Ent_FLAMMABLE_AREAFP15EntityInterface(S *s) {
    if (Entity_is_enabled(s)) {
        if (!s->b1c || s->b7c) {
            if (s->b7c) {
                s->v70 = 0.0f;
                Entity_add_to_update_list(s);
            } else {
                Entity_set_enabled(EntityManager_get_entity_mapped(D_8035B330, s->m58), 1);
                Entity_set_enabled(EntityManager_get_entity_mapped(D_8035B330, s->m5c), 1);
                Entity_set_enabled(EntityManager_get_entity_mapped(D_8035B330, s->m60), 1);
                SoundSystem_PlayAt(0x3c, &s->pos44, 0);
                if (!s->cc) FxHandle_attach_by_id(&s->c8, 0x3d, 0);
                if (s->cc) FxHandle_play(&s->c8, &s->pos44);
                if (s->m78 != -1) {
                    WorldFires_Stop(g_69c0->sub, s->m78);
                    s->m78 = -1;
                }
                s->m74 = WorldFires_Start(g_69c0->sub, &s->pos44, 5, 0, -1.0f, 0.0f);
                if (s->b84) {
                    Ent *e = &tbl.e[s->m80];
                    e->b54 = 0;
                    e->b55 = 0;
                    if (e->o) {
                        if (e->o->v6()) e->o->v5();
                    }
                }
                s->v70 = 0.0f;
                s->b7c = 0;
                Entity_add_to_update_list(s);
            }
        }
    }
}

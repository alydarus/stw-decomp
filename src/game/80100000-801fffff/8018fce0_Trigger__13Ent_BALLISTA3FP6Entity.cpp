/* 8018fce0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Trigger__13Ent_BALLISTA3FP6Entity; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80066fc8 passes the entity argument in r4. The dispatch at 80066fd4 uses +0x18, i.e. 8032e4dc here. */
/* GC 8018f428 installs 8032e4c4 and uses "entity_classes_ballista.cpp" (8032e4a8). 8006901c names type 0x9c ET_BALLISTA3. EntityManager_trigger (80066f40) dispatches Trigger (8018f598 declaration) to 8018fce0. 801912f0 uses pos and hidden. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V3 { float x, y, z; };
struct R { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void v5(); virtual u8 v6(); };
struct E { char p[8]; R *x8; char pc[0x54 - 0xc]; u8 visible; u8 moving; char p56[0xa4 - 0x56]; };
struct F { char p[0x65]; u8 x65; char p66[0x68 - 0x66]; };
struct G { char p[0x170]; F *x170; };
struct Entity;
struct Ent_BALLISTA3 {
    void Trigger(Entity *);
    char p[0x48];
    V3 pos;
    char p54[0xe4 - 0x54];
    int xe4;
    u8 xe8;
    char pe9[0xf4 - 0xe9];
    u8 xf4;
    char pf5[3];
    int xf8;
    char pfc[0x1b1 - 0xfc];
    u8 hidden;
    char p1b2[2];
    int x1b4;
};
struct D { char p[0x40]; };
extern "C" D D_8035b330;
extern "C" E *D_8038d280[];
extern "C" G D_80359ce0;
extern "C" char *sda_m69c0;
extern "C" void *sda_m7538;
extern "C" void SoundSystem_PlayAt(int, V3 *, int);
extern "C" void WorldEffects_StartBarrelExplosion(char *, V3 *, float);
extern "C" void Grid_Blast(void *, V3 *, float, int, V3 *, int, void *, int);
extern "C" void Entity_remove_from_update_list(Ent_BALLISTA3 *);
extern "C" void *EntityManager_get_entity_mapped(D *, int);
extern "C" void Entity_set_enabled(void *, int);
extern "C" void Ent_BALLISTA3_UpdateLinkedEntity(Ent_BALLISTA3 *);
void Ent_BALLISTA3::Trigger(Entity *) {
    V3 t;
    if (hidden) return;
    SoundSystem_PlayAt(0xb, &pos, 0);
    WorldEffects_StartBarrelExplosion(sda_m69c0 + 0x188, &pos, 5.0f);
    t.x = 0.0f;
    t.y = 2.0f;
    t.z = 2.0f;
    Grid_Blast(sda_m7538, &pos, 5.0f, 0x64, &t, 1, 0, 0);
    hidden = 1;
    Entity_remove_from_update_list(this);
    Entity_set_enabled(EntityManager_get_entity_mapped(&D_8035b330, xe4), 1);
    if (xe8) {
        E *e = &D_8038d280[0][x1b4];
        e->visible = 0;
        e->moving = 0;
        if (e->x8 && e->x8->v6()) e->x8->v5();
    }
    /* GC 8018fe10-14 indexes the byte from the table base. */
    if (xf4) *((u8 *)D_80359ce0.x170 + xf8 * sizeof(F) + 0x65) = 0;
    Ent_BALLISTA3_UpdateLinkedEntity(this);
}

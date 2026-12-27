/* 8022c9f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_FLAMMABLE_AREA_Start */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct M44 { float m[4][4]; };
struct H {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v14(V4 *, int);
    virtual void d4();
    virtual void v1c();
    virtual bool v20();
};
struct E {
    char p0[8];
    H *sound;
    u8 sound_wanted;
    char pd[0x14 - 0xd];
    M44 *matrices;
    char p18[0x54 - 0x18];
    u8 visible;
    u8 playing;
    char p56[0x64 - 0x56];
    float pos_x;
    char p68[0x74 - 0x68];
    float pos_y;
    char p78[0x84 - 0x78];
    float pos_z;
    char p88[0x98 - 0x88];
    u8 has_matrix;
    char p99[0xa4 - 0x99];
};
struct Vec { E *arr; int n; int cap; };
struct O {
    char p0[0x58];
    int flame_part_a;
    int flame_part_b;
    int flame_part_c;
    char p64[0x74 - 0x64];
    int fire;
    int start_fire;
    u8 starting;
    char p7d[0x80 - 0x7d];
    int body;
    u8 has_body;
};
extern "C" Vec D_8038d280;
extern "C" char D_8035b330[];
extern "C" void *EntityManager_get_entity_mapped(void *, int);
extern "C" void Entity_set_enabled(void *, int);
extern "C" u8 Entity_is_enabled_with_parents(O *);
extern "C" void RigidBody_Reset(E *);
extern "C" void SoundHook_OnObjectSound_stub(H **);
static inline E *ent(Vec *v, int i) { return &v->arr[i]; }
static inline void set4(V4 *v, float x, float y, float z, float w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}
extern "C" void Start__18Ent_FLAMMABLE_AREAFv(O *o);
void Start__18Ent_FLAMMABLE_AREAFv(O *o) {
    float w;
    o->start_fire = -1;
    o->fire = -1;
    Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, o->flame_part_a), 0);
    Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, o->flame_part_b), 0);
    Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, o->flame_part_c), 0);
    o->starting = 1;
    if (o->has_body) {
        if (Entity_is_enabled_with_parents(o)) {
            E *e = ent(&D_8038d280, o->body);
            RigidBody_Reset(e);
            e->visible = 1;
            e->playing = 1;
            SoundHook_OnObjectSound_stub(&e->sound);
            e->sound_wanted = 1;
            if (e->sound) {
                V4 v;
                if (!e->has_matrix) set4(&v, e->matrices->m[0][3], e->matrices->m[1][3], e->matrices->m[2][3], w);
                else set4(&v, e->pos_x, e->pos_y, e->pos_z, w);
                e->sound->v14(&v, 0);
            }
            RigidBody_Reset(ent(&D_8038d280, o->body));
        } else {
            E *e = ent(&D_8038d280, o->body);
            e->visible = 0;
            e->playing = 0;
            if (e->sound && e->sound->v20()) e->sound->v1c();
        }
    }
}

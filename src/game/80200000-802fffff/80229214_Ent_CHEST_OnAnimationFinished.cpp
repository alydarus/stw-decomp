/* 80229214 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OnAnimationFinished__9Ent_CHESTFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
struct Item {
    char p0[6];
    u16 number;
    char p8[0x98 - 8];
    char position[0x1c];
    int effect;
    char pb8[0xf4 - 0xb8];
    void *model;
    char pf8[4];
    int state;
    float time;
};
struct World { char p0[0x40]; float time; };
extern "C" {
extern World D_8035b330;
extern char sda_m7c60[4], sda_m7c5c[4];
extern char sda_m6630[4];
extern int sda_m64c0;
void Ent_CHEST_SetState(Item *, char *);
void Pickup_SetPosition(void *, char *);
void Entity_set_enabled(void *, int);
int Rng_range(char *, int, int);
void EntityManager_spawn_pickup(World *, Item *, char *, int, int, void *, int, int, void *);
void Entity_trigger_target_with_sender(Item *, Item *);
u8 Ent_CHEST_CanCloseAgain(Item *);
void Entity_add_to_update_list(Item *);
void OnAnimationFinished__9Ent_CHESTFv(Item *o);
}
static inline int HasEffect24(const Item *o) { return o->effect == 0x18; }
static inline int HasEffect(const Item *o) { return o->effect != 0; }
void OnAnimationFinished__9Ent_CHESTFv(Item *o) {
    if (o->state == 2) {
        Ent_CHEST_SetState(o, sda_m7c60);
        if (o->model) {
            Pickup_SetPosition(o->model, o->position);
            Entity_set_enabled(o->model, 1);
        } else if (HasEffect24(o)) {
            u8 done = 0;
            if (sda_m64c0 > 0) {
                if (sda_m64c0 < 3 && Rng_range(sda_m6630, 0, sda_m64c0 - 1) == 0) {
                    EntityManager_spawn_pickup(&D_8035b330, o, o->position, o->effect, 10, 0, 0, o->number, 0);
                    done = 1;
                    sda_m64c0 = 0;
                } else {
                    sda_m64c0--;
                }
            }
            if (!done) EntityManager_spawn_pickup(&D_8035b330, o, o->position, 14, 10, 0, 0, o->number, 0);
        } else if (HasEffect(o)) {
            EntityManager_spawn_pickup(&D_8035b330, o, o->position, o->effect, 10, 0, 0, o->number, 0);
        }
        Entity_trigger_target_with_sender(o, o);
        if (Ent_CHEST_CanCloseAgain(o)) {
            o->time = D_8035b330.time;
            Entity_add_to_update_list(o);
        }
    } else {
        Ent_CHEST_SetState(o, sda_m7c5c);
    }
}

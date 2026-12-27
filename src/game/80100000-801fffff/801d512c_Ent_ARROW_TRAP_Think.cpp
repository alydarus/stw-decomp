/* Ent_ARROW_TRAP_Think @ 801d512c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Think__14Ent_ARROW_TRAPFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 127 to 8026e47c, which builds this class (vtable 80330a50);
   the Xbox build names type 127 ET_ARROW_TRAP.
   vm72: slot +0x120 of that vtable. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* An emitter that fires at a thing every few frames: at its body when it has one, else at the thing.
   801d4c20 also checks masks 0x40 and 0x20 of Character +0x352 before firing. */
typedef unsigned char u8;
typedef float f32;
struct Thing {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41();
    virtual Character *GetBody();
};
struct Ent_ARROW_TRAP;
extern "C" {
void Arrows_LaunchAtBone(void *, void *, Ent_ARROW_TRAP *, Character *, int kind, int, const void *flags, f32);
void *ProjectileEmitter_LaunchAtBone(void *, void *, Ent_ARROW_TRAP *, Character *, int kind, int, const void *flags, f32);
void Arrows_LaunchAtEntity(void *, void *, Ent_ARROW_TRAP *, Thing *, int, const void *flags, f32);
void *ProjectileEmitter_LaunchAtEntity(void *, void *, Ent_ARROW_TRAP *, Thing *, int, const void *flags, f32);
}
/* The calls go through small methods of the effects object: in the second switch the DOL first builds the object's
   address in r7 and then adds 0x360 (0x801d5438, 0x801d5440 and 0x801d546c, 0x801d5474), as for an inlined
   method whose "this" is the whole object. */
struct Effects {
    char a[0x360];
    char b[4];
    void Shoot(char *at, Ent_ARROW_TRAP *s, Character *t, int kind, int x, const void *flags, f32 f) { Arrows_LaunchAtBone(this, at, s, t, kind, x, flags, f); }
    void Shoot2(char *at, Ent_ARROW_TRAP *s, Character *t, int kind, int x, const void *flags, f32 f) { ProjectileEmitter_LaunchAtBone(b, at, s, t, kind, x, flags, f); }
    void Shoot(char *at, Ent_ARROW_TRAP *s, Thing *t, int x, const void *flags, f32 f) { Arrows_LaunchAtEntity(this, at, s, t, x, flags, f); }
    void Shoot2(char *at, Ent_ARROW_TRAP *s, Thing *t, int x, const void *flags, f32 f) { ProjectileEmitter_LaunchAtEntity(b, at, s, t, x, flags, f); }
};
extern "C" {
extern Effects D_803c76ec;
extern const int D_80302234[5] = { 6, 0, 5, 0, 5 };    /* the five shot kinds, in turn */
u8 sda_m6873;        /* which one is next */
extern f32 sda_m8000;       /* frames a second */
u8 Entity_parent_allows(Ent_ARROW_TRAP *);        /* it hangs on nothing, or Entity_is_enabled_with_parents holds for what it hangs on (0xc) */
Thing *Entity_get_target(Ent_ARROW_TRAP *);    /* what it fires at */
u8 Entity_is_enabled_with_parents(void *);     /* bit 0x80 of byte 0x12 is set in the object and in all it hangs on (the chain through 0xc) */
void Entity_set_enabled(Ent_ARROW_TRAP *, int);
}
struct Ent_ARROW_TRAP {
    char p0[0x20];
    unsigned wait;
    char at[0x10];
    f32 interval;
    u8 style;
    void Think();
};
void Ent_ARROW_TRAP::Think() {
    if (!Entity_parent_allows(this)) return;
    if (wait != 0) {
        wait--;
        return;
    }
    Character *body = Entity_get_target(this)->GetBody();
    if (body) {
        if (Entity_is_enabled_with_parents(body)) {
            u8 fire = 0;
            if (body->health.flags42.b1 && body->health.flags42.b2) fire = 1;
            if (fire) {
                if (++sda_m6873 == 5) sda_m6873 = 0;
                switch (style) {
                case 0:
                    D_803c76ec.Shoot(at, this, body, D_80302234[sda_m6873], 0, 0, 0.0f);
                    break;
                case 1:
                    D_803c76ec.Shoot(at, this, body, D_80302234[sda_m6873], 1, 0, 0.0f);
                    break;
                case 2:
                    D_803c76ec.Shoot2(at, this, body, D_80302234[sda_m6873], 0, 0, 0.0f);
                    break;
                case 3:
                    D_803c76ec.Shoot2(at, this, body, D_80302234[sda_m6873], 1, 0, 0.0f);
                    break;
                case 4:
                    D_803c76ec.Shoot(at, this, body, D_80302234[sda_m6873], 0, 0, 0.0f);
                    break;
                case 5:
                    D_803c76ec.Shoot(at, this, body, D_80302234[sda_m6873], 1, 0, 0.0f);
                    break;
                }
            }
        }
    } else if (Entity_is_enabled_with_parents(Entity_get_target(this))) {
        switch (style) {
        case 0:
            D_803c76ec.Shoot(at, this, Entity_get_target(this), 0, 0, 0.0f);
            break;
        case 1:
            D_803c76ec.Shoot(at, this, Entity_get_target(this), 1, 0, 0.0f);
            break;
        case 2:
            D_803c76ec.Shoot2(at, this, Entity_get_target(this), 0, 0, 0.0f);
            break;
        case 3:
            D_803c76ec.Shoot2(at, this, Entity_get_target(this), 1, 0, 0.0f);
            break;
        case 4:
            D_803c76ec.Shoot(at, this, Entity_get_target(this), 0, 0, 0.0f);
            break;
        case 5:
            D_803c76ec.Shoot(at, this, Entity_get_target(this), 1, 0, 0.0f);
            break;
        }
    }
    if (interval) wait = (unsigned)(interval * sda_m8000);
    else Entity_set_enabled(this, 0);
}

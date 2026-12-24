/* Act9f_Hydra159_dtor @ 80154adc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* destructor: slot +0x8 of the activity vtable 0x803239c0. The constructor 0x801546dc installs that vtable and stores the activity id 0x9f at +8;
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
/* Character types follow include/include/game_enums.h: 0x44 CT_HYDRA_HEADLESS_NECK, 0x27 CT_HYDRA_MOTHERHEAD_HEADLESS_NECK, 1 CT_HYDRA, 0x43 CT_HYDRA_MOTHERHEAD.
   fn_80022bbc is the base destructor __dt__8ActivityFv; health_mode is named as in 0x80154220. */
//CPP
#include "match/ctx.h"

struct D3 { float x, y, z, w; D3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct D2 { float x, y; D2(float a, float b) : x(a), y(b) {} };
typedef unsigned char u8;
typedef signed char s8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0xc4]; int char_type; char pc8[0x233 - 0xc8]; F8 flags233; char p234[0x34c - 0x234]; int health_mode; } Character;
typedef struct { char p[0xcc]; V4 v[7]; char p13c[0x1bc - 0x13c]; V4 v1bc; float f1cc[8]; float f1ec[8]; } T;
typedef struct { F8 flags; char p1[3]; Character *owner; int id; char *vtable; s8 head; } Activity;
typedef struct { int x; char p[0x40]; } G;
extern "C" char D_803239c0[];
extern "C" G D_80448bc0;
extern "C" V4 D_803a8a1c;
extern "C" float sda_m7e24, sda_m7e28;
extern "C" void fn_802556a0(G *, int);
extern "C" void Character_ChangeType(Character *, int, int);
extern "C" void Character_SetAllianceGroup(Character *, int);
extern "C" T *fn_80155e18(void);
extern "C" void __dt__8ActivityFv(Activity *, int);
static inline u8 chk(int k) {
    return k == 0x44 || k == 0x27;
}
extern "C" Activity *Act9f_Hydra159_dtor(Activity *o);
Activity *Act9f_Hydra159_dtor(Activity *o) {
    if (o) {
        Character *e;
        s8 i;
        T *t;
        o->vtable = D_803239c0;
        o->owner->flags233.a6 = 1;
        o->flags.a2 = 1;
        o->flags.a1 = 1;
        o->owner->health_mode = 0;
        e = o->owner;
        if (chk(e->char_type)) {
            fn_802556a0(&D_80448bc0, 0);
            if (e->char_type == 0x44) Character_ChangeType(e, 1, 0);
            else if (e->char_type == 0x27) Character_ChangeType(e, 0x43, 0);
        }
        Character_SetAllianceGroup(o->owner, 9);
        i = o->head;
        t = fn_80155e18();
        if (i < 7) {
            t->v[i].x = D_803a8a1c.x;
            t->v[i].y = D_803a8a1c.y;
            t->v[i].z = D_803a8a1c.z;
            t->v[i].w = D_803a8a1c.w;
            t->f1cc[i] = sda_m7e24;
            t->f1ec[i] = sda_m7e28;
        } else {
            t->v[i].x = t->v1bc.x;
            t->v[i].y = t->v1bc.y;
            t->v[i].z = t->v1bc.z;
            t->v[i].w = t->v1bc.w;
            t->f1cc[i] = 2.0f;
            t->f1ec[i] = 100.0f;
        }
        __dt__8ActivityFv(o, 0);
    }
    return o;
}

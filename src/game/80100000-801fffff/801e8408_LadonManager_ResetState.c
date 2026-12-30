/* 801e8408 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LadonManager_ResetState; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* never_set: only -1 is ever stored; decay: 801e8e50; roof_gun: 801e84cc; ladon_decays: match/effects_managers.h. */
/* Names: the Ladon manager as in 801e93f8. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; } B8;
typedef struct O {
    char p0[0x20]; int never_set; int decay; char p28[8]; void *roof_gun; B8 f34;
    char p35[0xb7c - 0x35]; int messageType; int unread_b80; char pb84[0x20]; float unread_ba4; int messageArg;
} O;
typedef struct S { char p[0x168]; char ladon_decays[1]; } S;
extern S *sda_m69c0;

extern void LadonDecays_Remove(char *, int *);
extern void Entity_add_to_update_list(O *);
void ResetState__12LadonManagerFv(O *o) {
    float k;
    if (o->decay != -1) LadonDecays_Remove(sda_m69c0->ladon_decays, &o->decay);
    if (o->never_set != -1) LadonDecays_Remove(sda_m69c0->ladon_decays, &o->never_set);
    o->roof_gun = 0;
    k = (0.0f);
    o->messageType = 0;
    o->unread_b80 = 8;
    o->f34.b1 = 0;
    o->unread_ba4 = k;
    o->messageArg = 0;
    o->f34.b0 = 0;
    o->f34.b3 = 0;
    o->f34.b4 = 0;
    o->decay = -1;
    o->never_set = -1;
    Entity_add_to_update_list(o);
}
